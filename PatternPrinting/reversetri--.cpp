#include<iostream>
using namespace std;
int main(){
int n;
cout<<"Enter no. : ";
cin>>n;
for(char i=n;i>=1;i--)
{
    for(int j=n;j>=n+1-i;j--)
    {
    cout<<" "<<j;
}
cout<<endl;
}
}