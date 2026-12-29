#include<iostream>
using namespace std;

	int BS( int arr[], int n, int key){
	
	int low = 0; 
   int	high = n - 1;
	 while(low<=high){
	  int mid = low + (high - low) / 2;
	 	if(arr[mid] == key){
	 		return mid;
		 }
		 if(arr[mid]<key){
		 	low = mid + 1;
		 }
		 else{
		 	high = mid - 1;
		 }
	 }
	 return -1;
}
int main(){
	int arr[8] = {1,2,3,4,5,6,7,8};
	int key;
	cout<<"Enter key: ";
	cin>> key;
	int result = BS(arr, 8, key);
	
	if(result != -1){
		cout<<"value found at index" << result;
	}
	else{
		cout<<"value not found";
	}
	return 0;
}