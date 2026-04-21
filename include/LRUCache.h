#ifndef LRUCACHE_H
#define LRUCACHE_H

#include <list>
#include <string>
#include <unordered_map>

class LRUCache {
public:
    explicit LRUCache(size_t capacity);
    std::string get(const std::string& key);
    void put(const std::string& key, const std::string& value);

private:
    using Entry = std::pair<std::string, std::string>;

    size_t capacity;
    std::list<Entry> items;
    std::unordered_map<std::string, std::list<Entry>::iterator> index;
};

#endif