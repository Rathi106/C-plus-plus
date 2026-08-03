#include<iostream>
using namespace std;
int main(){
int arr[] = {32,434,54,166,53,23,54,523,52,243,33};
int n = sizeof(arr)/4;
int mx=arr[0];
for(int i=1;i<=n;i++)
// if(mx<arr[i])
// mx = arr[i];
mx = max(mx,arr[i]);
cout<<mx<<endl;
}