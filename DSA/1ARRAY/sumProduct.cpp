#include <iostream>
using namespace std;

int sumProduct(int arr[], int sz)
{
    int sum = 0;
    int product = 1;
    for (int i = 0; i < sz; i++)
    {
        sum = arr[i] + sum;
        product = arr[i] * product;
    };

    cout << "the value of sum : " << sum << endl;
    cout << "the value of product: " << product << endl;

    return 0;
}

int main()
{

    int arr[] = {5, 5, 5, 5, 5, 5, 5};
    int sz = 7;

    sumProduct(arr, sz);
}