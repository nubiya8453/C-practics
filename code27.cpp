#include<iostream>
using namespace std;
int main(){
int a=23;
int b=34;
cout<<((a>b)&&(a<b))<<endl;//false
cout<<((a<b)&&(a<b))<<endl;//true
return 0;
}