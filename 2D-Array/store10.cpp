#include<iostream>
using namespace std;
int main(){
int x[5][5];
for(int i=0;i<5;i++){
    for(int j=0;j<5;j++){
x[i][j] = 10;
cout<<x[i][j]<<" ";
}
cout<<endl;
}
}