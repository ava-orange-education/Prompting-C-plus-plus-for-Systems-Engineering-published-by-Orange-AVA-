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
 * @file mutable_count.cpp
 * @brief Shows a @c mutable member that a @c const member function can still change.
 */
// customer_app/mutable_count.cpp
// This file demonstrates the use of mutable members in a class.
// It shows how mutable members can be modified even in const member functions.
#include <iostream>
#include <string>

/** @brief A web page that counts how often it is displayed. */
class WebPage
{
  private:
    std::string content;
    mutable int viewCount{0}; // can change even in const functions

  public:
    /** @brief Constructs a page. @param c Page content. */
    WebPage(const std::string &c) : content(c)
    {
    }

    // const function but modifies a mutable member
    /** @brief Prints the content and increments the @c mutable view counter. */
    void display() const
    {
        //content = "Updated content"; // error: cannot modify content in a const function
        ++viewCount; // allowed because viewCount is mutable
        std::cout << content << "\n";
    }

    /** @brief Returns how many times the page has been displayed. */
    int getViewCount() const
    {
        return viewCount;
    }
};

/**
 * @brief Program entry point.
 * @return 0 on success.
 */
int main()
{
    const WebPage page("Welcome to the homepage!");

    page.display();
    page.display();

    std::cout << "Views: " << page.getViewCount() << "\n"; // Outputs: Views: 2

    return 0;
}
