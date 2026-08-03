// #include<iostream>
// using namespace std;
// int main(){
//    for(int i=1;i<=10;i++)
//     if(i!=3 && i!=7) cout<<i<<" ";
//     return 0;
// }
// #include<iostream>
// using namespace std;
// int main(){
//    for(int i=1;i<=10;i++){
//     if(i==3 && i==7) continue;
//     cout<<i<<" ";}
//     return 0;
// }
#include<iostream>
using namespace std;
int main(){
   for(int i=1;i<=10;i++){
    if(i%2==0) continue;
    cout<<i<<" ";}
    return 0;
}
