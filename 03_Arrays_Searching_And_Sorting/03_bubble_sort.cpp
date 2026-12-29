#include<iostream>
using namespace std;
int main(){
	int arr[7]={12 , 5 , 9, 2, 15, 4, 8};
	int n = 7;
	for(int i=0; i<n-1; i++){
		for(int j=0; j<n-1-i; j++){
			if(arr[j]>arr[j+1]){
				swap(arr[j],arr[j+1]);
			}
		}
	}
	for(int i=0; i<n; i++){
		cout<< arr[i] <<" ";
	}
	return 0;
}