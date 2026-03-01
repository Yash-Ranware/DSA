#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

int majorityEle(vector<int> &nums)
{

    int n = nums.size();

    // sort(nums.begin(), nums.end());
    int freq = 0, ans = 0;

    for (int i = 0; i < n; i++)
    {
        if (freq == 0)
        {
            ans = nums[i];
        }
        if (nums[i] == nums[i + 1])
        {
            freq++;
        }
        else
        {
            freq--;
        }

        return ans;
    }
}

int main()
{

    vector<int> nums = {1, 1, 3, 2, 3, 3, 2, 3, 3, 3};

    cout << majorityEle(nums) << endl;

    return 0;
}