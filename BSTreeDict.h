#ifndef BSTREEDICT_H
#define BSTREEDICT_H

#include <iostream>
#include <string>
#include "BSTree.h"

template <typename T>
class BSTreeDict {
private:

    class Entry {
    public:
        std::string key;
        T value;

        Entry(const std::string& key, const T& value = T())
            : key(key), value(value) {}

        bool operator<(const Entry& other) const {
            return key < other.key;
        }

        bool operator>(const Entry& other) const {
            return key > other.key;
        }

        bool operator==(const Entry& other) const {
            return key == other.key;
        }

        friend std::ostream& operator<<(std::ostream& out, const Entry& entry) {
            out << entry.key << " -> " << entry.value;
            return out;
        }
    };

    BSTree<Entry> tree;

public:

    BSTreeDict() = default;

    int size() const {
        return tree.size();
    }

    void insert(const std::string& key, const T& value) {
        tree.insert(Entry(key, value));
    }

    T search(const std::string& key) const {
        return tree.search(Entry(key)).value;
    }

    T operator[](const std::string& key) const {
        return search(key);
    }

    void remove(const std::string& key) {
        tree.remove(Entry(key));
    }

    friend std::ostream& operator<<(std::ostream& out, const BSTreeDict<T>& dict) {
        out << dict.tree;
        return out;
    }
};

#endif
