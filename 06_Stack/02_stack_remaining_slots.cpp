#include<iostream>
using namespace std;

int const capacity = 10;
int stack[capacity];
int top = -1;

void push(int value){
	if(top == capacity - 1){
		cout<<"Stack Full";
		return;
	}
	top++;
	stack[top] = value;
}

 void remainingSlot(){
 	int remaining = capacity - (top + 1);
 	cout<< remaining;
 }
 
 int main(){
 	push(10);
 	push(20);
 	push(30);
 	
 	remainingSlot();
 	return 0;
 }
