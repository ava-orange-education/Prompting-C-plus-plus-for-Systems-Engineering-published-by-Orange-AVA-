/*
 * Copyright (C) 2026
 * Author: Vivek Bhadra
 * 
 * This program is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 * 
 * This program is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE. See the
 * GNU General Public License for more details.
 * 
 * You should have received a copy of the GNU General Public License
 * along with this program. If not, see <https://www.gnu.org/licenses/>.
 */
/**
 * @file sample_reallife_crash.cpp
 * @brief A typical real-world crash: an unchecked out-of-bounds write while parsing tokens, used for core dump analysis.
 * @warning Deliberately overflows Packet::tokens when there are more than ::MAX_TOKENS tokens.
 */
// sample_reallife_crash.cpp
// Typical real-world crash: out-of-bounds write in a parsing routine
// This code is intended to be used for testing static analysis tools.

#include <cstdio>
#include <cstring>

/// Capacity of Packet::tokens.
const int MAX_TOKENS = 8;

/** @brief Parsed packet: up to ::MAX_TOKENS whitespace-separated tokens of up to 31 characters each. */
struct Packet
{
    /// Token storage.
    char tokens[MAX_TOKENS][32];
    /// Number of tokens parsed.
    int count;
};

/**
 * @brief Splits @p line into tokens.
 * @param line Null-terminated input text.
 * @param[out] out Packet that receives the tokens.
 * @return Always @c true.
 * @bug No bounds check against ::MAX_TOKENS (intentional, for the debugging exercise).
 */
bool parse_line(const char *line, Packet &out)
{
    out.count = 0;
    char temp[32];

    while (sscanf(line, "%31s", temp) == 1) // Read a token 31 chars max
    {
        // BUG: no bounds check against MAX_TOKENS
        strcpy(out.tokens[out.count], temp); // temp is 32 bytes, tokens[][32] is 32 bytes
        ++out.count;                         // Potential out-of-bounds write here

        printf("%s\n", temp);
        // advance past the token we just read
        line += strlen(temp);
        printf(" -- remaining line: '%s'\n", line); // Debug print to trace execution
        while (*line == ' ' || *line == '\t')
            ++line;
    }
    return true;
}

/** @brief Prints every parsed token. @param p Packet to print. */
void process_packet(const Packet &p)
{
    printf("Received %d fields\n", p.count);
    for (int i = 0; i < p.count; ++i)
        printf("  [%d] %s\n", i, p.tokens[i]);
}

/** @brief Parses one input line and processes the result. @param input Null-terminated input line. */
void handle_input(const char *input)
{
    Packet pkt{};
    if (parse_line(input, pkt))
        process_packet(pkt);
}

/**
 * @brief Program entry point. Feeds a line with too many tokens into the parser.
 * @return 0 if the program survives the overflow.
 */
int main()
{
    printf("Starting data processor...\n");

    const char *bad_line = "id=57 src=10.0.0.4 dst=10.0.0.19 proto=TCP sport=44321 "
                           "dport=80 len=1380 flags=SYN extra=garbage";

    handle_input(bad_line);
    printf("Processing complete\n");
    return 0;
}
