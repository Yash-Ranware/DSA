#include <iostream>
using namespace std;

int linearSh(int arr[], int sz, int target)
{
    for (int i = 0; i < sz; i++)
    {
        if (arr[i] == target)
        {
            return i;
        }
    }

    return -1;
}

int main()
{

    int sz = 8;
    int arr[sz] = {3, 2, 5, 1, 78, 6, 2, 7};
    int target = 55;
    cout << linearSh(arr, sz, target) << endl;

    return 0;
}