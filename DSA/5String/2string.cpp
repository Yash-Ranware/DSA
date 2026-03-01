#include <iostream>
using namespace std;

int main()
{

    string yash = "yash ranware";        //unlike char arr, string is dynamic => runtime resize

    cout << yash << endl;

    yash = "yash rajendra ranware";

    cout << yash << endl;

    char chArr[100] = "yash ranware";
    cout << chArr << endl;
    
    cout<< endl;



    // chArr = "yash rajendra ranware2"; //charactor array is not dynamic ,it cannot change in runtime, onces define then it can't be change
    // cout<< chArr <<endl;




string str1 = "Jai ";
string str2 = "Mahakal";

cout << (str1 + str2)<<endl;



    return 0;
}