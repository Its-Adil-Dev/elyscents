#include <iostream>
#include <string>
using namespace std;
void morning ( );
int main()
{ morning();
}
void morning ( ){
    string a;
    cout << "Enter name";
    cin >> a;
    cout << "Hello" << " " << a;
}