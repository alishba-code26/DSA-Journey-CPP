#include<iostream>
using namespace std;
int const capacity = 5;
int stack[capacity];
int top = -1;

void push(int value){
	if(top == capacity - 1){
		cout<< "Stack Full";
		return;
	}
	top ++;
	stack[top] = value;
}
  void	clearstack(){
		top = -1;
		cout<<"Stack clear";
	}

  int size(){
 	return top + 1;
 }	
	
	int main(){
		push(10);
		push(20);
		push(30);
		
		cout << "Before clear stack: " << size()<<endl;
		
		clearstack();
		 cout<< endl;
		 cout<<"After clear stack " << size();
		 return 0;
	}
