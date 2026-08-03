#include<iostream>
using namespace std;
int main(){
    int x,y;
    cout<<"Enter x-coordinate :";
    cin>>x;
    cout<<"Enter y-coordinate :";
    cin>>y;
    if(x>0 && y>0){
        cout<<x<<","<<y<<" are in 1st quadrant";

    }
    else if (x<0 && y>0)
    { cout<<x<<","<<y<<" are in 2nd quadrant";

    }
    else if(x<0 && y<0){
        cout<<x<<","<<y<<" are in 3rd quadrant";
    }
    else
    {
        cout<<x<<","<<y<<" are in 4th quadrant";
    }
return 0;
}