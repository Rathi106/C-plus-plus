#include<iostream>
using namespace std;
int main(){
    int sp;
    cout<<"selling price: ";
    cin>>sp;
    int cp;
    cout<<"cost price: ";
    cin>>cp;
    if(cp>sp){
    cout<<"loss";
   if(cp==sp)
    cout<<"no profit no loss";
    }
    else
    cout<<"profit";
    
    return 0;
}