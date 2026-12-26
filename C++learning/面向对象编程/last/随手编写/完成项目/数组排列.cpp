#include <iostream>
using namespace std;
int main() 
{
    int arr[] = { 7,8,9,10,4,6,2,3,1 };
    while (1)
    {
        bool swapped = false;
        for (int k = 0; k < sizeof(arr) / sizeof(arr[0]) - 1; k++) 
        {
            int i = k;
            int j = i + 1;
            if (arr[i] > arr[j])
            {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
                swapped = true;
            }
           
           
        
        }
         if (!swapped) 
                break;
    }

    for (int i = 0; i<sizeof(arr) / sizeof(arr[0]) ; i++)
    {
        cout << arr[i] << endl;

    }
    return 0;
}