#include <iostream>
using namespace std;
int main(){
    const int size =5;
    int a[size];
    double average;
    for (int i=0; i<size; i++){
        cout << "number";
        cin >> a[i];
    }
     int sum=0;
    for (int i=0;i<size; i++){
       
        sum+=a[i];
        
       
    }
    average= sum/size;
     cout << "Your average is" << average << endl;
}

//I am aqib and i added these lines in this code to test the git functionality