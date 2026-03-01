#include <iostream>
using namespace std;

int printNum(int n)
{

    if (n == 1)
    {
        cout << n;
        return 0;
    }

    cout << n << " ";
    printNum(n - 1);
}

int main()
{
int n;
cin>> n;
    printNum(n);
}
