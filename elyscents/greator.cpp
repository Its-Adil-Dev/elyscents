#include <iostream>
using namespace std;
#include <string>
int main()
{
    int size = 4;
 
    int main[size];
    cout << "Please enter" << size << "numbers" << endl;
    for (int i = 0; i < size; i++)
    {
        cin >> main[i];
    }
    int greatest = main[0];
    int smallest = main[0];
    for (int i = 0; i < size; i++)
    {
        if (main[i] < greatest)
        {
            smallest= main[i];
        }
        if (main[i] > smallest)
        {
            greatest = main[i];
        }
    }
    cout << greatest << "is greator" << endl;
    cout << smallest << "is smaller" << endl;
}