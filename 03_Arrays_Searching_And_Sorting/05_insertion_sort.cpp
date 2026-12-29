#include<iostream>
using namespace std;

int main()
{
    int arr[5] = {15, 3, 4, 11, 2};

    for(int i=1; i<5; i++)
    {
        int key = arr[i];

for(int j=i-1; j >= 0; j--)
   {
if(arr[j] > key)
    {
      arr[j+1] = arr[j];
if(j == 0)
        {
           arr[j] = key;
         }
   }
  else
{
   arr[j+1] = key;
     break;
   } 
      }
    }

    for(int i = 0; i < 5; i++)
    {
        cout << arr[i] << " ";
    }
    return 0;
}