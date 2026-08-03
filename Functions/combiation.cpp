#include<iostream>
using namespace std;
int comb(int n)
{
    int f=1;
    for (int i=1;i<=n;i++){
    f *= i;
}
    return f;
}
int main(){
    int n,r;
    cout<<"Enter 1st no. : ";
    cin>>n;
    cout<<"Enter 2nd no. : ";
    cin>>r;
    int a = comb(n);
    int b = comb(r);
    int c = comb(n-r);
    cout<<a/(b*c);
    
}