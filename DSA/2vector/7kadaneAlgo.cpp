#include<iostream>
#include<vector>
using namespace std;



int main(){


int maxSum = INT32_MIN; 
int currSum =0;
vector<int>vec ={1,2,-3,4,5};
for(int i : vec)
{

    currSum += i;
    maxSum = max(currSum,maxSum);
    
    if (currSum < 0)
    {
        currSum = 0 ;
    }
    
}




cout<< "The max sum of subrray by kadanes algo is "<<maxSum<<endl;




    return 0;
}