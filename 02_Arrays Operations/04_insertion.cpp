#include<iostream>
using namespace std;

int main()
{
    int arr[10] = {10, 20, 30, 40, 50};
    int n = 5;
    int value, pos;

    cout << "Enter value: ";
    cin >> value;

    cout << "Enter position: ";
    cin >> pos;

    if(n == 10)
    {
        cout << "Array is full";
    }
    else if(pos < 0 || pos > n)
    {
        cout << "Invalid position";
    }
    else
    {
        for(int i = n; i > pos; i--)
        {
            arr[i] = arr[i-1];
        }

        arr[pos] = value;
        n++;

        cout << "Updated array: ";

        for(int i = 0; i < n; i++)
        {
            cout << arr[i] << " ";
        }
    }

    return 0;
}