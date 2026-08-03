#include<iostream>
using namespace std;
int main(){
// int arr[] = {1,2,3,4,5}; //(decleratin + initializaion)
    int arr[5]; // array decleration (declearation for saving 5 elements)
for(int i=0;i<=4;i++){
    cout<<"Enter array elements : ";
    cin>>arr[i];
}
for(int i=0;i<=4;i++){
    
    cout<<arr[i]<<" "<<endl;
}
}