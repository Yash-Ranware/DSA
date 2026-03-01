#include <iostream>
#include <vector>
using namespace std;

int linearSearch(vector<int> vec, int sz, int target)
{

    // for(int value: vec)
    // {
    //     if (value==target)                                          try to find byu using the for each loop
    //     {
    //         cout<< "The Target is at index "<<<<endl;
    //     }

    // }
    for (int i = 0; i < sz; i++)
    {
        if (vec[i] == target)
        {
            cout << "The Target is at index " << i << endl;
        }
    }
}

int main()
{

    vector<int> vec = {1, 2, 3, 4, 5, 6, 7, 8, 9};
    int sz = vec.size();
    int target = 8;

    linearSearch(vec, sz, target);
    return 0;
}
