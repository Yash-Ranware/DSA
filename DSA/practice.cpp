#include<iostream>
#include<vector>
using namespace std;



int printcVector (vector<int> vec)
{

    for(auto var  : vec){
        cout << var <<endl;
    }
    return 0;
}

int main ()
{

    vector<int> vec = {10,20,30,40};

    cout << "the size of vector " << vec.size() << endl;
    printcVector(vec);
    






}