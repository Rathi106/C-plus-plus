#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,5,1,3,54,22,86,2};
    int n = sizeof(arr)/4;
    int b[n];
   for(int i=0;i<n;i++){
   b[i] = arr[n-1-i]; //since j+i = n-1
   cout<<b[i]<<" ";   
   }
    }