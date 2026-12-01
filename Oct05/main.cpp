#include <iostream>
#include "tree.hpp"
using namespace std;

int main(int argc, char** argv) {
	Tree* tree = new Tree();
	node* eight = tree->addRoot(8);
	node* thirteen = tree->addChild(eight, 13);
	node* two = tree->addChild(eight, 2);
	node* four = tree->addChild(eight, 4);
	node* seven = tree->addChild(eight, 7);
	node* nine = tree->addChild(two, 9);
	node* five = tree->addChild(two, 5);
	node* one = tree->addChild(two, 1);
	tree->print();
	cout << "Depth of 8: " << eight->depth() << endl;
	cout << "Depth of 1: " << one->depth() << endl;
	return 0;
}
