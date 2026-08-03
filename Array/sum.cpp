#include<iostream>
using namespace std;
int main(){
int arr[] = {32,434,54,166,53,23,54,523,52,243,33};
int n = sizeof(arr)/4; //since int takes 4 bite
int sum=0;
for(int i=0;i<=n;i++){
sum += arr[i];
}
cout<<sum<<endl;
cout<<sizeof(arr)/4;
}