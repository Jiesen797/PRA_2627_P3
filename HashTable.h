#ifndef HASHTABLE_H
#define HASHTABLE_H

#include <iostream>
#include <stdexcept>
#include <string>
#include "Dict.h"
#include "TableEntry.h"
#include "../Pract1/PRA_2627_P1/ListLinked.h"

template <typename V>
class HashTable : public Dict<V> {

private:

    int n;
    int max;
    ListLinked<TableEntry<V>>* table;

    int h(std::string key) {
        int sum = 0;

        for (std::string::size_type i = 0; i < key.length(); i++) {
            sum += (unsigned char)key[i];
        }

        return sum % max;
    }

public:

    HashTable(int size) {
        if (size <= 0) {
            throw std::runtime_error("ERROR");
        }

        n = 0;
        max = size;
        table = new ListLinked<TableEntry<V>>[max];
    }

    ~HashTable() {
        delete[] table;
    }

    int capacity() {
        return max;
    }

    void insert(const std::string key, V value) override {

        int pos = h(key);

        TableEntry<V> entry(key);

        if (table[pos].search(entry) != -1) {
            throw std::runtime_error("ERROR");
        }

        table[pos].append(TableEntry<V>(key, value));

        n++;
    }

    V search(const std::string key) override {

        int pos = h(key);

        TableEntry<V> entry(key);

        int index = table[pos].search(entry);

        if (index == -1) {
            throw std::runtime_error("ERROR");
        }

        return table[pos].get(index).value;
    }

    V remove(const std::string key) override {

        int pos = h(key);

        TableEntry<V> entry(key);

        int index = table[pos].search(entry);

        if (index == -1) {
            throw std::runtime_error("ERROR");
        }

        V value = table[pos].remove(index).value;

        n--;

        return value;
    }

    int entries() override {
        return n;
    }

    V operator[](std::string key) {
        return search(key);
    }

    friend std::ostream& operator<<(std::ostream& out,
                                    const HashTable<V>& ht) {

        out << "HashTable => [" << std::endl;

        for (int i = 0; i < ht.max; i++) {

            out << "Cubeta " << i << ": ";

            for (int j = 0; j < ht.table[i].size(); j++) {
                out << ht.table[i].get(j) << " ";
            }

            out << std::endl;
        }

        out << "]";

        return out;
    }

};

#endif
