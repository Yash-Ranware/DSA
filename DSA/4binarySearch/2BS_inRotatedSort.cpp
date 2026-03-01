#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int> &arr, int target)
{
    int start = 0, end = arr.size() - 1;
    int mid = start + (end - start) / 2;

    while (start <= end)
    {
        if (target == arr[mid])
        {
            return mid;
        }
        if (arr[start] <= arr[mid]) // left hand sorted
        {
            if (target <= arr[mid] && target >= arr[start])
            {
                end = mid - 1;
            }
            else
            {

                start = mid + 1;
            }
        }
        else
        { // right hand sorted
            if (target >= arr[mid] && target <= arr[end])
            {

                start = mid + 1;
            }
            else
            {
                end = mid - 1;
            }
        }
    }
    return -1; 
}

int main()
{

    vector<int> arr = {4, 5, 6, 7, 0, 1, 2};
    // vector<int>arr2= {4,5,6,7,0,1,2};

    int target = 0;
    int target2 = 3;
    cout<<binarySearch(arr,target);

    return 0;
}