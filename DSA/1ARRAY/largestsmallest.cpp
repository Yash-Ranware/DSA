#include <iostream>
#include <climits>

using namespace std;

int main()
{

    int size = 5 ;
    int marks[size] = {7, 8, 4, -10, 20};

    int smallest = INT_MAX; //+infinity
    for (int i = 0; i < size; i++)
    {

        // if (marks[i] < smallest)
        // {
        //     smallest = marks[i];
        // }
      smallest =  min(marks[i],smallest);            //another way
        
    }
    cout << "the smallest is" << smallest << endl;


//...............................................

     int size2 = 5 ;
    int markss[size2] = {7, 8, 4, -10, 20};

    int largest = INT_MIN;//-infinity
    for (int i = 0; i < size2; i++)
    {

        if (markss[i] > largest)
        {
            largest = markss[i];
        }
    }
    cout << "the largest is " << largest << endl;
    

    return 0;
}
