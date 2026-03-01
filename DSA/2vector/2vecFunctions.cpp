#include <iostream>
#include <vector>
using namespace std;

// size                       gives the size of the vector
// push_back                  it adds the value at the end
// pop_back                   it removes the value at the end of the vector
// front                      it gives the first value of vector
// back                       it gives the last value of vector
// at                         it gives the value at perticular index

int printCVector(vector<int> vec)
{

    for (auto var : vec)
    {
        cout << var << endl;
    }
    return 0;
}

int main()
{

    vector<int> vec = {10, 20, 30, 40};

    cout << "the size of vector " << vec.size() << endl;
    printCVector(vec);
    vec.push_back(50);
    cout << "After pushback the vector is " << endl;
    printCVector(vec);
    vec.pop_back();                                                                    //meaning of the value inside the ()
    cout << "After POP back the vector is " << endl;
    printCVector(vec);
    cout << "the value of front is "<< vec.front() << endl;
    cout << "the value of back is "<< vec.back() << endl;
    cout<< "the value at perticular index is "<<vec.at(0)<<endl;
    cout<< "the value at perticular index is "<<vec.at(1);

    return 0;
}
