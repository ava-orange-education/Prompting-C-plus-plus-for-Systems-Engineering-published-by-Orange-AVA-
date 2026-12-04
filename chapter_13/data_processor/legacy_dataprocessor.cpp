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
 * @file legacy_dataprocessor.cpp
 * @brief A deliberately monolithic legacy data processor, used as a refactoring exercise.
 * @details One class handles loading, validation, transformation and reporting, and depends on global
 * state. This is the starting point for the refactoring discussion.
 */
#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>
#include <string>
#include <ctime>
#include <cctype>

// Summary of processing work
/** @brief Counters collected during a processing run. */
struct ProcessingSummary
{
    int lines = 0;
    int errors = 0;
    int warnings = 0;
    int transformed = 0;
};

// Full result object
/** @brief Summary counters plus the generated report text. */
struct ProcessingResult
{
    ProcessingSummary summary;
    std::vector<std::string> reportLines;
};

// A legacy utility function with global state
/// Warning count above which the report adds a threshold notice (global state, on purpose).
static int GLOBAL_WARNING_THRESHOLD = 3;

// Legacy class doing everything
/** @brief Legacy all-in-one processor: load, validate, transform, then report. */
class DataProcessor
{
  public:
    /**
     * @brief Runs the whole pipeline on a file.
     * @param fileName Input file. If it cannot be opened, 50 synthetic lines are used instead.
     * @return Summary counters and report lines.
     */
    ProcessingResult run(const std::string &fileName)
    {
        ProcessingResult result;
        std::vector<std::string> loadedLines;

        // 1. Load file (parsing)
        loadFile(fileName, loadedLines, result);

        // 2. Validate data
        validateLines(loadedLines, result);

        // 3. Transform the lines
        transformLines(loadedLines, result);

        // 4. Generate reporting output
        generateReport(result, loadedLines);

        return result;
    }

  private:
    /**
     * @brief Reads all lines of @p fileName into @p buffer, or generates synthetic lines if the file is missing.
     * @param fileName Input file.
     * @param[out] buffer Receives the lines.
     * @param[in,out] result Its line count is updated.
     */
    void loadFile(const std::string &fileName,
                  std::vector<std::string> &buffer,
                  ProcessingResult &result)
    {
        std::ifstream file(fileName);
        if (!file)
        {
            // Simulate file fallback: generate synthetic lines
            for (int i = 0; i < 50; ++i)
            {
                buffer.push_back("SYNTHTIC_LINE_" + std::to_string(i));
            }
        }
        else
        {
            std::string line;
            while (std::getline(file, line))
            {
                buffer.push_back(line);
            }
        }

        result.summary.lines = static_cast<int>(buffer.size());
    }

    /**
     * @brief Counts errors (empty or non-printable lines) and warnings (long lines, or lines containing "WARN").
     * @param buffer Lines to check.
     * @param[in,out] result Its error and warning counts are updated.
     */
    void validateLines(const std::vector<std::string> &buffer,
                       ProcessingResult &result)
    {
        for (size_t i = 0; i < buffer.size(); ++i)
        {
            const std::string &line = buffer[i];

            if (line.empty())
            {
                ++result.summary.errors;
                continue;
            }

            // Simulate character validity checks
            bool bad = false;
            for (char c : line)
            {
                if (!std::isprint(static_cast<unsigned char>(c)))
                {
                    bad = true;
                    break;
                }
            }

            if (bad)
            {
                ++result.summary.errors;
            }

            // Simulate warning conditions
            if (line.size() > 40)
            {
                ++result.summary.warnings;
            }

            // Duplicate warning logic in another part (bad style)
            if (line.find("WARN") != std::string::npos)
            {
                ++result.summary.warnings;
            }
        }
    }

    /**
     * @brief Trims and upper-cases each line in place, with a simulated expensive step on every 7th line.
     * @param[in,out] buffer Lines to transform.
     * @param[in,out] result Its transformed count is updated.
     */
    void transformLines(std::vector<std::string> &buffer,
                        ProcessingResult &result)
    {
        for (size_t i = 0; i < buffer.size(); ++i)
        {
            std::string &line = buffer[i];

            // Trim whitespace
            while (!line.empty() && std::isspace(static_cast<unsigned char>(line.front())))
            {
                line.erase(line.begin());
            }
            while (!line.empty() && std::isspace(static_cast<unsigned char>(line.back())))
            {
                line.pop_back();
            }

            // Apply uppercase transform
            for (char &c : line)
            {
                if (std::islower(static_cast<unsigned char>(c)))
                {
                    c = static_cast<char>(std::toupper(c));
                }
            }

            // Simulate slow, expensive transformation
            if (i % 7 == 0)
            {
                for (int k = 0; k < 3000; ++k)
                {
                    volatile int x = k * k;
                    (void)x;
                }
            }

            ++result.summary.transformed;
        }
    }

    /**
     * @brief Builds a timestamped report, a compact summary and an optional threshold warning.
     * @param[in,out] result Receives the report lines.
     * @param buffer Transformed lines; the first five are previewed.
     */
    void generateReport(ProcessingResult &result,
                        const std::vector<std::string> &buffer)
    {
        std::ostringstream oss;

        // Timestamp generation (mixed responsibility)
        std::time_t t = std::time(nullptr);
        oss << "Report generated at: " << std::asctime(std::localtime(&t));

        oss << "Input lines: " << result.summary.lines << "\n";
        oss << "Errors: " << result.summary.errors << "\n";
        oss << "Warnings: " << result.summary.warnings << "\n";
        oss << "Transformed: " << result.summary.transformed << "\n";

        // Create a preview of transformed data
        oss << "Preview: \n";
        for (size_t i = 0; i < buffer.size() && i < 5; ++i)
        {
            oss << "  " << buffer[i] << "\n";
        }

        result.reportLines.push_back(oss.str());

        // Bad design: embedding summary text creation in two forms
        std::string compact = "Summary:[" +
                              std::to_string(result.summary.lines) + "|" +
                              std::to_string(result.summary.errors) + "|" +
                              std::to_string(result.summary.warnings) + "]";
        result.reportLines.push_back(compact);

        // More ad-hoc output
        if (result.summary.warnings > GLOBAL_WARNING_THRESHOLD)
        {
            result.reportLines.push_back("Warning threshold exceeded.");
        }
    }
};

// Simple demonstration test-like main
/**
 * @brief Program entry point. Runs the processor on a missing file and prints the summary.
 * @return 0 on success.
 */
int main()
{
    DataProcessor p;
    ProcessingResult r = p.run("missing_file.txt");

    std::cout << "Lines: " << r.summary.lines << "\n";
    std::cout << "Errors: " << r.summary.errors << "\n";
    std::cout << "Warnings: " << r.summary.warnings << "\n";
    std::cout << "Transformed: " << r.summary.transformed << "\n";

    return 0;
}

