#include<iostream>
using namespace std;
int main(){
    int n,a,r=0,b;
    cout << "Enter a number: ";
    cin >>n;
    b=n;
    while (n != 0) {
        a=n%10;
        r *= 10;
        r += a;
        n /=10 ;
    }
  cout << "Sum is= " <<r+b<< endl;
    return 0;
}