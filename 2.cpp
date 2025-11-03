#include<iostream>
#include<cmath>
using namespace std;

bool is_prime(int n){
    
if(n<=1){
    return false;
}
if(n==2 || n==3){
    return true;
}
for(int i =2 ; i<=sqrt(n) ; i++){
    if(n%i==0){
        return false;
    }
}
return true;
}
int main(){
    int n ;
cout<<"enter the value of n "<<endl;
cin>>n;
cout<<is_prime(n);
return 0;
}