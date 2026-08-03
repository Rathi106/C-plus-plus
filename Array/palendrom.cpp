#include<iostream>
using namespace std;
int main(){
    int arr[] = {1,2,2,1};
    int n = sizeof(arr)/4;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
     bool isPalindrome = true;

    for (int i = 0; i < n / 2; i++) {
        if (arr[i] != arr[n - 1 - i]) {
            isPalindrome = false;
            break;
        }
    }

    if (isPalindrome)
        cout << "The array is a palindrome.";
    else
        cout << "The array is not a palindrome.";

}