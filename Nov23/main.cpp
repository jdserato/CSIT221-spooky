#include <iostream>
#include "graphmatrix.hpp"
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	Graph* graph = new GraphMatrix();
	graph->insertVertex('p');
	graph->insertVertex('i');
	graph->insertVertex('o');
	graph->insertEdge('p', 'o', 5);
	graph->insertEdge('i', 'p', 10);
	graph->print();
	cout << graph->distance('o', 'p') << endl; // 5
	cout << graph->distance('p', 'i') << endl; // 10
	cout << graph->distance('o', 'i') << endl; // 15
	return 0;
}
