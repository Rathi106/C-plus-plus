#include<iostream>
using namespace std;
int main(){
    int n,a,r=0;//a+last digit,r=reverse no.
    cout << "Enter a number: ";
    cin >> n;
    while (n != 0) {
        a=n%10;//last digit
        r *= 10;
        r += a;
        n /=10 ;
    }
  cout << "Reverse no. is= " <<r<< endl;
    return 0;
}