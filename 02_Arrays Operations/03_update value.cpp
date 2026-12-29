#include<iostream>
using namespace std;
int main(){

int arr[10] = {10, 20, 30, 40, 50};
int n = 5;
int pos, value;

cout << "Enter position: ";
cin >> pos;

if(pos < 0 || pos >= n)
{
    cout << "Invalid position";
}
else
{
    cout << "Enter new value: ";
    cin >> value;

    arr[pos] = value;

    cout << "Updated array: ";

    for(int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
}
return 0;
}