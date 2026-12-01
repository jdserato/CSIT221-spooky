#include "node.hpp"
#include <iostream>
#include <stdexcept>
using namespace std;

class Tree {
	node* root;
	int size;
	
	public:
	Tree() {
		root = nullptr;
		size = 0;
	}
		
	node* addRoot(int n) {
		if (root) {
			throw logic_error("Has root already: " + to_string(root->elem));
		}
		root = new node(n);
		size++;
		return root;
	}
	
	node* addChild(node* parent, int n) {
		node* child = new node(n);
		parent->children[parent->num_child++] = child;
		return child;
	}
	
	void print() {
		print_node(root);
	}
	
	private:
	void print_node(node* n) {
		cout << n->elem << endl;
		for (int i = 0; i < n->num_child; i++) {
			print_node(n->children[i]);
		}
	}
};
