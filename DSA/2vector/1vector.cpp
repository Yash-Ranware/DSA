#include <iostream>
#include <vector>
using namespace std;

int function(vector<int> &nums)
{

    int ans = 0;

    for (int val : nums)
    {
        ans = ans ^ val;
    };

    return ans;
}

int main()
{

    vector<int> nums = {4, 4, 5, 5, 1, 1, 3};
    cout << function(nums) << endl;
    return 0;
}