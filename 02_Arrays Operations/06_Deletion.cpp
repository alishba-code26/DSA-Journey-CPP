#include<iostream>
using namespace std;

int main()
{
    int arr[10] = {10, 20, 30, 40, 50};
    int n = 5;
    int pos;

    cout << "Enter position to delete: ";
    cin >> pos;

    if(pos < 0 || pos >= n)
    {
        cout << "Invalid position";
    }
    else
    {
        for(int i = pos; i < n-1; i++)
        {
            arr[i] = arr[i+1];
        }

        n--;

        cout << "Updated array: ";

        for(int i = 0; i < n; i++)
        {
            cout << arr[i] << " ";
        }
    }

    return 0;
}