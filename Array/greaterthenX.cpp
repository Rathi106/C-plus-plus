#include<iostream>
using namespace std;
int main(){
int arr[] = {1,2,3,4,5,4,2,4,3},count = 0;
int n = sizeof(arr)/4;
int x;
cout<<"Enter the no. : ";
cin>>x;
for(int i=0;i<n;i++){
        if(arr[i]>x){
            count ++;
        }
}
cout<<count;
}