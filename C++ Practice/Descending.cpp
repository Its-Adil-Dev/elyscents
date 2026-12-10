#include <iostream>
#include <string>
using namespace std;
int main()
{
    std::string decison;
    do
    {
        int size = 4;
        int a[size];
        for (int i = 0; i < size; i++)
        {
            cout << "Please enter" << size << "numbers";
            cin >> a[i];
        }
        for (int i = 0; i < size; i++)
        {
            for (int j = 0; j < size-1; j++)
            {
                if (a[j] < a[j + 1])
                {
                    int temp = a[j];
                    a[j] = a[j + 1];
                    a[j + 1] = temp;
                }
            }
        }
        for (int i = 0; i < size; i++)
        {
            cout << a[i] << endl;
        }
        cout << "Do you want to do that again  (yes/no)";
        cin >> decison;
    } while (decison == "yes");
}