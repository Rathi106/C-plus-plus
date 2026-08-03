#include<iostream>
using namespace std;
int main(){
    int n,sum,count=0;
    cout<<"Enter the number";
    cin>>n;
    while(n != 0){
        int digit= n%10;
        n /= 10;
        sum = sum + digit;
        count++;
 }
 cout<<sum<<endl;
 return 0;
}