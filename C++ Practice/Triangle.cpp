#include <iostream>
using namespace std;
int main()
{

   
        int limit;
        char star = '*';
        cout << "Please enter limit";
        cin >> limit;
        for (int i = 1; i <= limit; i++)
        {
            for (int space = limit - i; space >= 1; space--)
            {
                cout << " ";
            }
            for (int j = 1; j <= i; j++)
            {
                cout << star;
            }
            cout << endl;
        }

        
    
}