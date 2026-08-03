#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter percentage :";
    cin>>n;
    if(n>=81 && n<=100)
    {
        cout<<"very good";
    }
    else if (n>=61)
    {
        cout<<"Good";
    }
    else if(n>=41)
    {
        cout<<"Average";
    }
    else 
    {
        cout<<"Fail";
    }
   
return 0;
}