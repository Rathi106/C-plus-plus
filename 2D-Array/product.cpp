#include<iostream>
using namespace std;
int main(){
int x[3][3] = {1,1,1,1,1,1,2,2,2};
int product = 1;
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
product *= x[i][j];
}
}
cout<<product;
}