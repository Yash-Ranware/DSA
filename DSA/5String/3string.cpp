#include<iostream>
#include<vector>
using namespace std;

int main() {


vector<int>arr = {1,2,3,4,5};

for(int val : arr)
{
    cout<<val<<" ";
} ;

cout<<endl;

arr = {1,2,3};

for(auto var : arr)
{
    cout<<var<<" ";
}



}