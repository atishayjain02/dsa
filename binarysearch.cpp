#include<iostream>
using namespace std;
bool binary(int a[] , int key , int m){
    int low = 0;
    int high = m-1;
    while(low<=high){
        int mid = (low+high)/2;
        if(key==a[mid]){
            return true;
        }
        else if (key>a[mid]){
            low = mid+1;
        }
        else{
            high = mid-1;
        }
    }
    return false;
}
int main(){
    int n ;
    
    cout<<"enter the size of the array"<<endl;
    cin>>n;
    int a[n];
    for(int i =0 ; i<n ; i++){
        cin>>a[i];
    }
    int k;
    cout<<"enter the key value"<<endl;
    cin>>k;
    cout<<binary(a , k , n);

return 0;
}