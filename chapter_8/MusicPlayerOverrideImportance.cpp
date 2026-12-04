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
 * @file MusicPlayerOverrideImportance.cpp
 * @brief Shows why the @c override specifier matters: without it, a signature mismatch compiles silently.
 * @see music_player_override_example.cpp
 */
// MusicPlayerOverrideExample.cpp
// Example demonstrating the importance of the 'override' specifier in C++
#include <iostream>
/** @brief Polymorphic base class for audio players. */
class MusicPlayer
{
  public:
    /** @brief Plays a file with the generic player. @param filename File to play. */
    virtual void play(const std::string &filename) const
    {
        std::cout << "Playing " << filename << " using generic player.\n";
    }
};

/** @brief Derived player whose @c play() is not an override, because @c const is missing. */
class MP3Player : public MusicPlayer
{
  public:
    // Mistake: missing 'const', not an override
    /** @brief A non-const overload that hides the base version. @param filename File to play. */
    void play(const std::string &filename)
    {
        std::cout << "Playing " << filename << " using MP3Player.\n";
    }
};

/**
 * @brief Program entry point.
 * @return 0 (implicit return from @c main).
 */
int main()
{
    MusicPlayer *player = new MP3Player();
    player->play("track01.mp3"); // Calls base version, not derived
    delete player;
}
