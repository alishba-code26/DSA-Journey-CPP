#include<iostream>
using namespace std;
int main(){
	int arr[8] = {12, 5, 9, 2, 15, 4, 8, 20};
	int n = 8;
	for(int i=0; i<n-1; i++){
		int MV = i;
		for(int j=i+1; j<n; j++){
			if(arr[MV]>arr[j]){
				MV = j;
			}	
		}
		swap(arr[MV],arr[i]);
	}
	for(int i=0; i<n; i++){
		cout<< arr[i] <<" ";
	}
	return 0;
}