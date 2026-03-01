#include<iostream>
#include<vector>
using namespace std;

int binarySearch(vector<int>nums , int target) {

  int start = 0; 
  int end = nums.size()-1;

 while(start <= end){

int mid = start +(end - start)/2;
if (target< nums[mid]){
         
     end = mid -1;
}else if (target > nums[mid]){
         
     start = mid +1;
}else {

    return mid;
}





 }
return 0;
                
         









}   
int main ()  {

vector<int>nums ={1,2,3,4,5,6,7,8};
int target =7;
vector<int>nums2 ={1,2,3,4,5,6,7,8,9};
int target2 =2;

cout<<binarySearch(nums,target)<<endl;
cout<<binarySearch(nums2,target2)<<endl;





    return 0;
}