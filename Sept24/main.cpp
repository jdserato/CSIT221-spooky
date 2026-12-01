#include <iostream>
#include "singlyqueue.hpp"
using namespace std;
/* run this program using the console pauser or add your own getch, system("pause") or input loop */

int main(int argc, char** argv) {
	Queue* s = new SinglyQueue();
	s->enqueue(5);
	s->enqueue(3);
	cout << s->dequeue() << endl;
	cout << s->dequeue() << endl;
	s->enqueue(7);
	s->enqueue(9);
	s->enqueue(4);
	cout << s->dequeue() << endl;
	s->enqueue(6);
	s->enqueue(8);
	cout << s->dequeue() << endl;
	cout << "Top: " << s->first() << endl;
	cout << "Size: " << s->size() << endl;
	cout << "Empty? " << s->isEmpty() << endl;
	return 0;
}
