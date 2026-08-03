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
    if (a>b){
        if(a>c)
        cout<<a<<" is the greatest";
        else
        cout<<c<<" is the greatest";
     }
        else 
        {
            if(b>c)
            cout<<b<<" is the greatest";
            else
            cout<<c<<" is the geatest";

        }
     
return 0;
}