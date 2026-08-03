#include<iostream>
using namespace std;
int main(){
string str = "hemlo mohobbat vai";
int count = 0;
for(int i = 0;i<str.length();i++){
    if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u')
    count++;
}
cout<<str<<endl;
cout<<str.length()<<endl;
cout<<count;
} 