#include<iostream>
using namespace std;
int main(){
int arr[] = {1,2,4,2,3};
 int Esum = 0, Osum = 0;
int n = sizeof(arr)/4;
for(int i = 0;i<n;i++){
    if(i%2 == 0){
        Esum += arr[i];
    }
    else
    Osum += arr[i];
}
for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
    cout<<Esum<<" "<<Osum<<" "<<endl<<"Answer is : "<<Esum - Osum;
}