#include<iostream>
using namespace std;
int main(){
int x[3][3] = {2,3,5,7,6,3,9,0,4};
int mx = 100;
for(int i=0;i<3;i++){
    for(int j=0;j<3;j++){
mx = min(mx,x[i][j]);
}
}
cout<<mx;
}