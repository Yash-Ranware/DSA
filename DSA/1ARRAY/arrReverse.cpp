#include <iostream>
using namespace std;

int reverse(int arr[], int sz)
{

    int start = 0, end = sz - 1; 

    while (start <= end)                                           //two pointer approch
                                                                   //use while loop in the 2 pointer approch
    {

        swap(arr[start], arr[end]);
        start++;
        end--;
    }

    return 0;
}

int main()
{

    int arr[] = {5, 2, 8, 2, 0, 6, 8, 3, 535, 25};
    int sz = 10;
    reverse(arr, sz);
    for (int i = 0; i < sz; i++)
    {
        cout << arr[i] << endl;
    }

    return 0;
}