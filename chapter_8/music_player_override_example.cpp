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
 * @file music_player_override_example.cpp
 * @brief Shows how a missing @c const turns an intended override into a new, unrelated function.
 * @see MusicPlayerOverrideImportance.cpp
 */
// music_player_override_example.cpp
// Example showing what happens when 'override' is missing in a derived class

#include <iostream>
#include <string> // Needed for std::string

/** @brief Polymorphic base class for audio players. */
class MusicPlayer
{
  public:
    /** @brief Plays a file with the generic player. @param filename File to play. */
    virtual void play(const std::string &filename) const
    {
        std::cout << "Playing " << filename << " using generic player.\n";
    }
    virtual ~MusicPlayer() = default; // Virtual destructor for proper cleanup
};

/** @brief Derived player whose @c play() does not override the base version, because @c const is missing. */
class MP3Player : public MusicPlayer
{
  public:
    // Mistake: missing 'const', so this does not override the base version
    // The compiler treats this as a brand-new function
    /** @brief A non-const overload; it hides MusicPlayer::play instead of overriding it. @param filename File to play. */
    void play(const std::string &filename)
    {
        std::cout << "Playing " << filename << " using MP3Player.\n";
    }
};

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    MusicPlayer *player = new MP3Player();
    player->play("track01.mp3"); // Calls base version, not derived
    delete player;
 
    return 0;
}