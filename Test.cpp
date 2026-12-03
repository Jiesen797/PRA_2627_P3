#include "HashTable.h"

int main() {

    HashTable<int> dic(5);

    dic.insert("One", 1);
    dic.insert("Two", 2);

    std::cout << dic.search("One") << std::endl;

    std::cout << dic.entries() << std::endl;

    return 0;
}
