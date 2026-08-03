#include<iostream>
using namespace std;
int main(){
    int n,sum=0,digit;
    cout<<"Enter the number: ";
    cin>>n;
    while(n != 0){
        digit=n%10;
        if (n%2==0)
        {
        sum += digit;
    }
        n/=10;
  }
 cout<<"sum of the numbers is: "<<sum<<endl;
 return 0;
}