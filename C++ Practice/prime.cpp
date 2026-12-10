#include <iostream>
using namespace std;
#include <string>
string decision;
int main()
{
    do
    {
        int num, temp = 0;

        cout << "enter";
        cin >> num;

        if (num < 2)
        {
            cout << num << "is composite";
        }
        else
        {
            for (int a = 2; a < num; a++)
            {
                if (num % a == 0)
                {
                    temp = temp + 1;
                }
            }
            if (temp != 0)
            {
                cout << num << " is Composite";
            }
            if (temp == 0)
            {
                cout << num << " is prime";
            }
        }
        cout << "Do you want to do that again  (Yes / No)";
        cin >> decision;
    } while (decision == "yes");
}