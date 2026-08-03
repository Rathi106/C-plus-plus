#include<iostream>
using namespace std;
int main(){
    int n,sum=0;
    cout<<"Enter the number: ";
    cin>>n;
    while(n != 0){
        int digit= n%10;
    sum += digit;
      n /=10;
 }
 cout<<"Sum of the numbers is: "<<sum<<endl;
 return 0;
}