#include "graph.hpp"
#include "heap.hpp"
#include <iostream>
using namespace std;
class GraphEdge : public Graph {
	public:
	GraphEdge() {
		num_vert = 0;
		num_edges = 0;
		s_edges = (Edge**) malloc(sizeof(Edge*) * 90);
	}
	void insertVertex(char x) {
		s_vertices[num_vert++] = x;
	}
	void insertEdge(char o, char d , int w) {
		s_edges[num_edges++] = new Edge(o, d, w);
	}
	int prim_jarnik(char o) {
	}
	int get_index(char v) {
		for (int i = 0; i < num_vert; i++) {
			if (v == s_vertices[i]) {
				return i;
			}
		}
		return -1;
	}
	// FIELDS
	char s_vertices[10];
	int num_vert;
	Edge** s_edges;
	int num_edges;
	
	int kruskal() { // 1 whole
		Heap* heap = new Heap();
		for (int i = 0; i < num_edges; i++) {
			heap->insert(s_edges[i]);
		}
		// put all edges to the heap
		// initialize cloud int array
		int* cloud = (int*) calloc(sizeof(int), num_vert);
		// loop from 1 to n-1
		int total = 0;
		for (int i = 1; i < num_vert; i++) {
			Edge* next = heap->removeMin();
			while (cloud[get_index(next->o)] == cloud[get_index(next->d)]) {
				if (cloud[get_index(next->o)] == 0) {
					break;
				}
				next = heap->removeMin();
			}
			// check if they belong to different clouds
			// if yes, then combine them into the same cloud
			changeAll(cloud, get_index(next->o), i);
			changeAll(cloud, get_index(next->d), i);
			total += next->wei;
			next->print();
			// if not, ignore
		}
		return total;
	}
	void changeAll(int* array, int index, int newVal) {
		int oldVal = array[index];
		if (oldVal == 0) {
			array[index] = newVal;
		} else {
			for (int i = 0; i < num_vert; i++) {
				if (array[i] == oldVal) {
					array[i] = newVal;
				}
			}
		}
	}
	void print() {
	}
};
