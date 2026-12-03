CXX = g++
CXXFLAGS = -std=c++11 -Wall -Wextra -pedantic

all: test testTableEntry testHashTable testBSTree testBSTreeDict

# Practica anterior
test: Test.cpp Dict.h HashTable.h TableEntry.h
	$(CXX) $(CXXFLAGS) Test.cpp -o test

testTableEntry: testTableEntry.cpp TableEntry.h
	$(CXX) $(CXXFLAGS) testTableEntry.cpp -o testTableEntry

testHashTable: testHashTable.cpp Dict.h HashTable.h TableEntry.h
	$(CXX) $(CXXFLAGS) testHashTable.cpp -o testHashTable

# Practica ABB
testBSTree: testBSTree.cpp BSNode.h BSTree.h
	$(CXX) $(CXXFLAGS) testBSTree.cpp -o testBSTree

testBSTreeDict: testBSTreeDict.cpp Dict.h BSNode.h BSTree.h BSTreeDict.h
	$(CXX) $(CXXFLAGS) testBSTreeDict.cpp -o testBSTreeDict

clean:
	rm -f test testTableEntry testHashTable testBSTree testBSTreeDict

.PHONY: all clean
