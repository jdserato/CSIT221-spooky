#include "queue.hpp"
#include "node.hpp"
#include <iostream>
using namespace std;
class SinglyQueue : public Queue {
	int _size;
	node *head, *tail;
	
	public:
	SinglyQueue() {
		_size = 0;
		head = tail = nullptr;
	}
	
	private:
	void enqueue(int e) {
		node* n = new node(e);
		if (isEmpty()) {
			head = n;
		} else {
			tail->next = n;
		}
		tail = n;
		_size++;
	}
	int dequeue(){
		node* f = head;
		head = head->next;
		int ret = f->elem;
		free(f);
		_size--;
		return ret;
	}
	int first(){
		return head->elem;
	}
	int size() {
		return _size;
	}
	bool isEmpty() {
		return size() == 0;
	}
};
