// #include<iostream>
// using namespace std;
// int main(){
//     int n;
//     cout<<"enter n :";
//     cin>>n;
//    int f =1;//storing  the value in f
//     for(int i=1;i<n;i++)
//    {
//    if(n%i==0) f = i;//ubdating the value of f
//    }
//    cout<<f;
// }
#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"enter n :";
    cin>>n;
      for(int i=n/2;i>=1;i--)
   {
   if(n%i==0) cout<<i<<" ";
      break;//to get out of the loop imidiatealy
   }
}