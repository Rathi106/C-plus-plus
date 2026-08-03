//METHOD-1
// #include<iostream>
// using namespace std;
// int main(){
//    int n;
//    cout<<"Enter n :";
//    cin>>n;
//    // 3 6 9 .....
//    for(int i=3;i<=3*n+1;i+=3)
//    cout<<i<<" ";
//     return 0;
// }
//METHOD-2(using extra variable and keeping "i" only for the runds(iterations))
#include<iostream>
using namespace std;
int main(){
   int n;
   cout<<"Enter number for AP :";
   cin>>n;
   if(n <= 0){
        cout<<"Chal na laude";
    }
    else{
        int a = 4;

        for(int i = 1; i <= n; i++){
            cout << a << " ";
            a = a + 3;
            
        }
    
    cout<<endl;
    cout<<"Dhanyawad"<<endl;
    }
    return 0;
}
    