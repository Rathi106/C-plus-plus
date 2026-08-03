#include<iostream>
using namespace std;
int main(){
int n;
cout<<"Enter no. : ";
cin>>n;
for(char i=1;i<=n;i++)
{
    for(int j=1;j<=n+1-i;j++)//i+j=n+1;
    {
    cout<<" "<<j;
}
cout<<endl;
}
}
