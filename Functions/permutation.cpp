#include<iostream>
using namespace std;
int per(int n){
    int p=1;
    for(int i= 1;i<=n;i++){
    p *= i;
}
return p;
}
int main(){
int n,r;
cout<<"Enter the 1st no. : ";
cin>>n;
cout<<"Enter the second no. : ";
cin>>r;
int a=per(n);
int b=per(n-r);
cout<<"The answer is : "<<a/b;
}