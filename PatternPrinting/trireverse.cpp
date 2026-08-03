#include<iostream>
using namespace std;
int main(){
int n,m;
cout<<"Enter a no. : ";
cin>>n;
for(int i=1;i<=n;i++)//row
{
    for(int j=1;j<=n-i;j++)//1st loop for 'space'
    cout<<"  ";
    for(int j=1;j<=i;j++)//2nd loop for '*'
    {
    cout<<"* ";
}
cout<<endl;
}
}