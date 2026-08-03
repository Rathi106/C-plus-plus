#include<iostream>
using namespace std;
int main(){
int x[2][3];
x[0][0] = 6;
x[0][1] = 45;
x[0][2] = 45;
x[1][0] = 3;
x[1][1] = 5;
x[1][2] = 2;
for(int i=0;i<2;i++){
    for(int j=0;j<3;j++)
   cout<<x[i][j]<<" ";
cout<<endl;
}
}
