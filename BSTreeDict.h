#ifndef BSTREEDICT_H
#define BSTREEDICT_H

#include <iostream>
#include <string>
#include <stdexcept>
#include "Dict.h"
#include "BSTree.h"

template <typename T>
class BSTreeDict : public Dict<T> {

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

    void insert(const std::string key, T value) override {
        tree.insert(Entry(key, value));
    }

    T search(const std::string key) override {
        return tree.search(Entry(key)).value;
    }

    T remove(const std::string key) override {
        Entry entry(key);
        T value = tree.search(entry).value;
        tree.remove(entry);
        return value;
    }

    int entries() override {
        return tree.size();
    }

    T operator[](const std::string key) {
        return search(key);
    }

    friend std::ostream& operator<<(std::ostream& out, const BSTreeDict<T>& dict) {
        out << dict.tree;
        return out;
    }
};

#endif
