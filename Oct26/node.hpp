#include <iostream>
using namespace std;

struct node {
	string elem;
	node* left;
	node* right;
	node* parent;
	
	node(string e) : elem(e), left(NULL), 
					right(NULL), parent(NULL) { }
	node(string e, node* p) : elem(e), left(NULL),
					right(NULL), parent(p) { }
};
