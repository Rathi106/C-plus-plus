#include<iostream>
using  namespace std;
int main(){
    int x=106;
int* p=&x;//it stores its address and *p represent x and 'x' value can be changed
cout<<&x<<endl;
cout<<x<<endl;
cout<<p<<endl;
cout<<*p<<endl;
*p=6;
cout<<x<<endl;
}
