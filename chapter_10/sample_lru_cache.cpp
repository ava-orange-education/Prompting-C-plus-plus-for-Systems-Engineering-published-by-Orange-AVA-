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
 * @file sample_lru_cache.cpp
 * @brief A generic least-recently-used (LRU) cache built from @c std::list and @c std::unordered_map.
 * @details The list keeps items ordered from most to least recently used; the map gives O(1) lookup
 * of list iterators. @c splice() moves an item to the front without invalidating iterators.
 */
#include <iostream>
#include <list>
#include <optional>
#include <string>
#include <unordered_map>

/**
 * @brief Fixed-capacity cache that evicts the least recently used entry.
 * @tparam Key Key type; it must be hashable and equality-comparable.
 * @tparam Value Mapped type; it must be copyable.
 */
template <typename Key, typename Value> class LRUCache
{
  public:
    /** @brief Creates an empty cache. @param capacity Maximum number of entries. */
    LRUCache(size_t capacity) : m_capacity(capacity)
    {
    }

    // Lookup and move to front (modifies LRU order). Returns true if found.
    /**
     * @brief Looks up @p key and marks it as most recently used.
     * @param key Key to find.
     * @param[out] out Receives the value if found.
     * @return @c true if @p key was present.
     */
    bool get(const Key &key, Value &out)
    {
        auto it = m_index.find(key);
        if (it == m_index.end())
            return false;
        // splice() preserves iterator validity except for evicted items.
        m_items.splice(m_items.begin(), m_items, it->second);
        out = it->second->second;
        return true;
    }

    // Const overload: lookup without modifying LRU order. Returns std::optional<Value>.
    /**
     * @brief Looks up @p key without changing the LRU order.
     * @param key Key to find.
     * @return The value, or @c std::nullopt if absent.
     */
    std::optional<Value> get(const Key &key) const noexcept
    {
        auto it = m_index.find(key);
        if (it == m_index.end())
            return std::nullopt;
        return it->second->second;
    }

    /**
     * @brief Inserts or updates an entry and marks it as most recently used.
     * Evicts the least recently used entry when the capacity is exceeded.
     * @param key Key to store.
     * @param value Value to associate with @p key.
     */
    void put(const Key &key, const Value &value)
    {
        auto it = m_index.find(key);
        if (it != m_index.end())
        {
            it->second->second = value;
            m_items.splice(m_items.begin(), m_items, it->second);
        }
        else
        {
            m_items.emplace_front(key, value);
            m_index[key] = m_items.begin();
            if (m_items.size() > m_capacity)
            {
                auto lru = m_items.end();
                --lru;
                m_index.erase(lru->first);
                m_items.pop_back();
            }
        }
    }

    /** @brief Prints the entries from most to least recently used. */
    void display() const noexcept
    {
        std::cout << "Cache state: ";
        for (const auto &pair : m_items)
        {
            std::cout << "[" << pair.first << ": " << pair.second << "] ";
        }
        std::cout << '\n';
    }
    /** @brief Returns the number of entries. */
    size_t size() const noexcept
    {
        return m_items.size();
    }
    /** @brief Returns the maximum number of entries. */
    size_t capacity() const noexcept
    {
        return m_capacity;
    }
    /** @brief Removes every entry. */
    void clear() noexcept
    {
        m_items.clear();
        m_index.clear();
    }
    /** @brief Returns whether @p key is cached, without changing the LRU order. @param key Key to test. */
    bool contains(const Key &key) const noexcept
    {
        return m_index.find(key) != m_index.end();
    }

    /*
     * Invariants:
     * - splice() preserves iterator validity except for evicted items.
     * - Only eviction (pop_back) invalidates iterators to the evicted item.
     * - get(const Key&, Value&) modifies LRU order; get(const Key&) const does not.
     * - All non-throwing functions are marked noexcept where reasonable.
     */

  private:
    /// Maximum number of entries.
    size_t m_capacity;
    /// Entries ordered from most recently used (front) to least recently used (back).
    std::list<std::pair<Key, Value>> m_items;
    /// Maps each key to its position in ::m_items.
    std::unordered_map<Key, typename std::list<std::pair<Key, Value>>::iterator> m_index;
};

/**
 * @brief Program entry point. Runs a sequence of puts and gets that shows eviction.
 * @return 0 on success.
 */
int main()
{
    LRUCache<std::string, int> cache(3);
    cache.put("A", 1);
    cache.put("B", 2);
    cache.put("C", 3);
    cache.display();

    int value;
    if (cache.get("B", value))
    {
        std::cout << "Get B: " << value << '\n';
    }
    cache.display();

    cache.put("D", 4);
    cache.display();

    if (cache.get("C", value))
    {
        std::cout << "Get C: " << value << '\n';
    }
    cache.display();

    cache.put("A", 5);
    cache.display();

    return 0;
}