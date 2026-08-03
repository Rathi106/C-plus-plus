#include<iostream>
using namespace std;
int main(){
    int n,product;
    cout<<"Enter the number upto which u want to multiply : ";
    cin>>n;
    product=1;
    for(int i=1;i<=n;i++)
    product *= i;
    cout<<product;
    return 0;
}