#include<iostream>
using namespace std;
int main(){
    int n1;//num 1
    cin>>n1;
    char op;//operator
    cin>>op;
    int n2;//num 2
    cin>>n2;
    switch(op){
       case'+':
       cout<<n1+n2<<endl;
       break;
       case'-':
       cout<<n1-n2<<endl;
       break;
       case'*':
       cout<<n1*n2<<endl;
       break;
       case'/':
       cout<<n1/n2<<endl;
       break;
       default:
       cout<<"invalid operator";
    }

return 0;
}