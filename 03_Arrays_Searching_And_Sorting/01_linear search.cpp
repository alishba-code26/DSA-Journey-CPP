#include<iostream>
using namespace std;
int main(){
	int arr[8];
	int key;
	bool found = false;
	cout<<"Enter 8 elements: ";
	for(int i=0; i<8; i++){
		cin>> arr[i];
	}
	cout<<"Enter key: ";
	cin>> key;
	for(int i=0; i<8; i++){
		if(arr[i] == key){
			cout<<"value found at index " << i;
			found = true;
			break;
		}
	}
	if(found == false){
		cout<<"value is not found";
	}
	return 0;
}