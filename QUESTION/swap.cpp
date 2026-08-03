#include<iostream>
using namespace std;
int main(){
    int x,y;
    cout<<"No. for x : ";
    cin>>x;
    cout<<"No. for y : ";
    cin>>y;
x=x+y;
y=x-y;
x=x-y;
cout<<x<<" "<<y;
}