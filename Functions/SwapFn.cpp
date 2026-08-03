#include<iostream>
using namespace std;
//METHOD-1 'PASS BY VALUE'
// void swap(int& x,int& y){
// x=x+y;
// y=x-y;
// x=x-y;
// return;
// }
// int main(){
//     int x,y;
//     cout<<"No. for x : ";
//     cin>>x;
//     cout<<"No. for y : ";
//     cin>>y;
//     swap(x,y);
// cout<<"No. of x = "<<x<<endl<<"No. of y = "<<y;
// }
//METHOD-2 'PASS BY REFERANCE'
void swap(int* a,int* b){
int temp= *a;
*a = *b;
*b = temp;
return;
}
int main(){
    int x,y;
    cout<<"No. for x : ";
    cin>>x;
    cout<<"No. for y : ";
    cin>>y;
    swap(&x,&y);
cout<<"No. of x = "<<x<<endl<<"No. of y = "<<y;
}