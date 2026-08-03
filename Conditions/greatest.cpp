#include<iostream>
using namespace std;
int main(){
    int a,b,c;
    cout<<"Enter 1st no. :";
    cin>>a;
    cout<<"Enter 2nd no. :";
    cin>>b;
    cout<<"Enter 3rd no. :";
    cin>>c;
    if(a>b && a>c)
    cout<<"1st no. is the largest";
    else if(b>c && b>a)
    cout<<"2nd no. is the largest";
    else
    cout<<"3rd no. is the largest";
return 0;
}