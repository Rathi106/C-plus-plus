#include<iostream>
using namespace std;
int main(){
int arr[] = {1,2,3,4,5,4,2,4,3};
int n = sizeof(arr)/4;
for(int i = 0;i<n;i++){
    if(i%2 == 0){
        arr[i] *= 2;
    }
    else
    arr[i] += 10;
}
for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}