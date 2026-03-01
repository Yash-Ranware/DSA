#include <iostream>
#include <vector>
using namespace std;

int majorityEle(vector<int> &nums)
{

    int n = nums.size();

    for (int val : nums)
    {
        int freq = 0;

        for (int ele : nums)
        {

            if (ele == val)
            {

                freq++;
            }

            if (freq > n / 2)
            {
                return val;
            }
        }
    }
}

int main()
{

    vector<int> nums = {3, 2, 4, 6, 3, 3, 5, 6, 7, 7, 7, 7, 7, 7, 7, 3};

    cout << majorityEle(nums) << endl;

    return 0;
}