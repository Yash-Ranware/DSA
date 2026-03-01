#include <iostream>
using namespace std;

int main()
{

    int arr[] = {1,2,3,4,5,6,7,8,9};
    int sz = 9;

    int a, b;
    int largest = INT32_MIN;
    int smallest = INT32_MAX;

    for (int i = 0; i < sz; i++)
    {
        if (arr[i] > largest)
        {
            largest = arr[i];
            a = i;
        }
    }

    for (int i = 0; i < sz; i++)
    {
        if (arr[i] < smallest)
        {
            smallest = arr[i];
            b = i;
        }
    }

    cout << "the value of a is " << a << endl;
    cout << "the value of b is " << b << endl;
    cout << "the largest value is  " << largest << endl;
    cout << "The smallest value is " << smallest << endl;

    swap(arr[b], arr[a]);

    for (int i = 0; i < sz; i++)
    {
        cout << arr[i] << endl;
    }



    return 0;
}