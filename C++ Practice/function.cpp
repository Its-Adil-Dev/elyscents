#include <iostream>
using namespace std;

void hello(int &a, int &b);
int main(){
    int x; int y;
x=5; y=3;
hello(x,y);
cout << x << y << endl;
}
void hello(int &a, int &b){
    int temp = a;
    a=b;
    b = temp;
    cout << a << b << endl;
}