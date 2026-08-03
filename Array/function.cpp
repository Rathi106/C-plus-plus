#include<iostream>
using namespace std;
void array(int x[]){ //pass by reference
    x[0]=106;
}
int main(){
int arr[]={1,2,3,4,5};
array(arr);
for(int i=0;i<=4;i++){
    cout<<arr[i]<<" ";
}
}
   
   
   