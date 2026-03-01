#include<iostream>
#include<vector>
using namespace std;


int main () {


char str[] = {'a', 'b' , 'c', '\0'};
char str2[] = "hello";
char str3[12];


cout<<"Enter the value in array : ";
cin.getline(str3,12); 
for(auto val : str3)
{
    cout<< val<<" " ;
}






    return 0;
}



