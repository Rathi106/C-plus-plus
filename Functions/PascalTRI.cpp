#include<iostream>
using namespace std;
int comb(int n){
    int c=1;
    for(int i=1;i<=n;i++){
        c *= i;
    }
    return c;
}
int ncr(int i,int j){
return comb(i)/(comb(j)*comb(i-j));
    }
int main (){
    int n;
    cout<<"Enter a no. : ";
    cin>>n;
    for(int i=0;i<=n;i++){
        for(int j=0;j<=i;j++){
    cout<<" "<<ncr(i,j);
    }
cout<<endl;
}
}