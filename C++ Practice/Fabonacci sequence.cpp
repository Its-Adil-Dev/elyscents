#include <iostream>
using namespace std;
int main()
{
    int x, y, z, c;
    int sum=0;
    x = 0;
    y = 1;
    z = 0;
    cout << "please enter limit" << endl;
    cin >> c;
    while (z <= c)
    {
        cout << z;
        sum = sum + z;
        x = y;
        y = z;
        z = x + y;
        
    }
    
        cout << "The sum of all fabonacci sequence is" << sum << endl;
}
