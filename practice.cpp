#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int> &a , int start , int end , int mid){
    int i = start , j = mid+1;
    vector<int> temp;
    while(i<=mid && j<=end){
        if(a[i]<a[j]){
            temp.push_back(a[i]);
            i++;
        }
        else{
            temp.push_back(a[j]);
            j++;
        }
    }
    while(i<=mid){
        temp.push_back(a[i]);
        i++;
    }
    while(j<=end){
        temp.push_back(a[j]);
        j++;
    }
    for(int k =0 ; k<temp.size(); k++){
        a[start+k]=temp[k];
    }
}
void mergesort(vector<int> &a , int start , int end){
if(start<end){
    int mid = (start + end)/2;
    mergesort(a , start , mid );
    mergesort(a , mid+1 , end);
    merge(a , start , end , mid);
}
}
int main(){
vector<int> a;
a.push_back(20);
a.push_back(21);
a.push_back(3);
mergesort(a , 0 , 2);
for(int i =0 ; i<3 ; i++){
    cout<<a[i]<<" ";
}
return 0;
}