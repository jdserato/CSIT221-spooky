#include "stack.hpp"
class ArrayStack : public Stack {
	int _size;
	int array[10];
	
	public:
	ArrayStack() {
		_size = 0;
	}
	
	private:
	void push(int e){
		array[_size++] = e;
	}
	int pop(){
		return array[--_size];
	}
	int top(){
		return array[_size-1];
	}
	int size(){
		return _size;
	}
	bool isEmpty(){
		return _size == 0;
	}
};
