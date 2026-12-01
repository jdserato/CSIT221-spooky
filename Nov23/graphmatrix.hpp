#include "graph.hpp"
#include <iostream>
using namespace std;

class GraphMatrix : public Graph {
	char s_vertices[10];
	int num_vert;
	int s_edges[90];
	int num_edges;
	int matrix[10][10];
	
	int get_index(char v) {
		for (int i = 0; i < num_vert; i++) {
			if (s_vertices[i] == v) {
				return i;
			}
		}
		return -1;
	}
	public:
	GraphMatrix() { // undirected graph
		num_vert = 0;
		num_edges = 0;
	}
	void insertVertex(char x) {
		s_vertices[num_vert++] = x;
	}
	void insertEdge(char o, char d, int e) {
		// add last to s_edges
		s_edges[num_edges++] = e;
		// locate index of o and d
		int orig = get_index(o);
		int dest = get_index(d);
		// store e to the matrix in 2 locations
		matrix[orig][dest] = e;
		matrix[dest][orig] = e;
	}
	int distance(char o, char d) {
		// locate index of o and d
		// perform dijkstra's algorithm
		return -1;
	}
	void print() {
		cout << "\t";
		for (int i = 0; i < num_vert; i++) {
			cout << s_vertices[i] << "\t";
		}
		cout << endl;
		for (int i = 0; i < num_vert; i++) {
			cout << s_vertices[i] << "\t";
			for (int j = 0; j < num_vert; j++) {
				cout << matrix[i][j] << "\t";
			}
			cout << endl;
		}
	}
};
