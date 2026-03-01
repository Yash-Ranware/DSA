#include <iostream>
#include <vector>
using namespace std;

int reverceVector(vector<int>&vec, int sz)
{

    int start = 0;
    int end = sz - 1;

    while (end >= start)
    {
     swap(vec[start], vec[end]);

        start++;
        end--;
    }

    return 0;
}

int main()
{

    vector<int> vec = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int sz = vec.size();
    reverceVector(vec, sz);

for (int val : vec)
    {
        cout << val << endl;
    }
    return 0;


    return 0;
}
