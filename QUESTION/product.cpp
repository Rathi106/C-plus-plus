#include<iostream>
using namespace std;
int main(){
    int n,product = 1;
    cout<<"Enter the number: ";
    cin>>n;
    while(n != 0){
        int digit= n%10;
        product *= digit;
      n /=10;
 }
 cout<<"product of the numbers is: "<<product<<endl;
 return 0;
}