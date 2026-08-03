#include<iostream>
using namespace std;
int main(){
int x[3][2] = {2,3,4,2},y[][2] = {2,2,2,2},z[2][2];
for(int i=0;i<2;i++){
    for(int j=0;j<2;j++){
z[i][j] = x[i][j] + y[i][j];
cout<<z[i][j]<<" ";
}
cout<<endl;
}
}