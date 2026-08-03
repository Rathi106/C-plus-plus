#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,5,1,3};
    int n = sizeof(arr)/4;
   int mx = 0;
    for(int i=0;i<n;i++){
       mx = max(mx,arr[i]);
        }
        int mxm = 0;
    for(int i=0;i<n;i++){
       if(arr[i] != mx)
       mxm = max(mxm,arr[i]);
    }
    cout<<mxm<<" ";
    }
    
 