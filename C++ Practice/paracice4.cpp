#include <iostream>
using namespace std;
int main()
{
    int decision;
    string want;

    do
    {
        cout << "If you want square enter 1 and if you want Triangle enter 2  : ";
        cin >> decision;
        if (decision == 1)
        {
            int limit;
            cout << "Please enter how much lines square do you want to make";
            cin >> limit;

            for (int i = 1; i <= limit; i++)
            {
                for (int j = 1; j <= limit; j++)
                {
                    cout << j;
                }
                cout << endl;
            }
        }
        else if (decision == 2)
        {
            int make;
            cout << "Do you want backward Triangle or Forward Triangle. Enter 3 for forward and 4 for back ward";
            cin >> make;
            if (make == 3)
            {
                int limit;
                cout << "Please enter how much lines Triangle  do you want to make";
                cin >> limit;

                for (int i = 1; i <= limit; i++)
                {
                    for (int j = 1; j <= i; j++)
                    {
                        cout << j;
                    }
                    cout << endl;
                }
            }
            else if (make == 4)
            {
                int limit;
                cout << "Please enter how much lines Triangle  do you want to make";
                cin >> limit;

                for (int i = limit; i >= 1; i--)
                {
                    for (int j = 1; j <= i; j++)
                    {
                        cout << j;
                    }
                    cout << endl;
                }
            }
        }
        else
        {
            cout << "Invalid" << endl;
        }
        cout << " Do you want to do again (Yes/No)";
        cin >> want;
    } while (want == "yes");
    return 0;
}