#include "LRUCache.h"

LRUCache::LRUCache(size_t capacity)
    : capacity(capacity) {}

std::string LRUCache::get(const std::string& key) {
    auto it = index.find(key);
    if (it == index.end()) {
        return "[MISS]";
    }
    items.splice(items.begin(), items, it->second);
    return it->second->second;
}

void LRUCache::put(const std::string& key, const std::string& value) {
    auto it = index.find(key);
    if (it != index.end()) {
        it->second->second = value;
        items.splice(items.begin(), items, it->second);
        return;
    }

    if (items.size() == capacity) {
        auto last = items.back();
        index.erase(last.first);
        items.pop_back();
    }

    items.emplace_front(key, value);
    index[key] = items.begin();
}