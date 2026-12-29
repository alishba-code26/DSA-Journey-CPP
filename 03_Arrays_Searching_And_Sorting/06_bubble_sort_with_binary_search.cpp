#include<iostream>
using namespace std;
int main(){
	int n;
	cout<< "Enter number of elements: ";
	cin>> n;
	int arry[n];
	cout<<"Enter element of array: ";
	for(int i=0; i<n; i++){
		cin>> arry[i];
	}
	
	for(int i=0; i<n-1; i++){
		for(int j=0; j<n-1-i; j++){
			if(arry[j]>arry[j+1]){
				swap(arry[j], arry[j+1]);
			}
		}
	}
	for(int k=0; k<n; k++){
		cout<< arry[k]<<endl;
	}
  int key;
  cout<< "Enter key: ";
  cin>> key;
 int low = 0;
 int high = n-1;
 bool found = false;
 while(low<=high){
 	int mid = low + (high - low) / 2;
 	if(arry[mid] == key){
 		cout<< "Value Found";
 		found = true;
 		break;
	 }
	 if(arry[mid]<key){
	 	low = mid + 1;
	 }
	 else {
	 	high = mid - 1;
	 }
 }
 if (found == false){
 	cout<< "Value is not founded";
 }
 return 0;
}