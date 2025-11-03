#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int> &arr ,int mid , int start , int end){
    int i = start , j = mid+1;
    vector<int> temp;
    int n =0;
    while(i<=mid && j<=end){
        if(arr[i]<arr[j]){
            temp.push_back(arr[i]);
            i++;
        }
        else{
            temp.push_back(arr[j]);
            j++;
        }

    }
    while(i<=mid){
        temp.push_back(arr[i]);
        i++;
    }
    while(j<=end){
        temp.push_back(arr[j]);
        j++;
    }
    for (int k = 0; k < temp.size(); k++) {
        arr[start + k] = temp[k];
    }
}

void mergeSort(vector<int> &arr ,int start , int end){
if(start<end){
    int mid = (start+end)/2;
    mergeSort(arr, start , mid);
    mergeSort(arr , mid+1 , end);
    merge(arr , mid , start , end);
}
}
int main(){
    int n ;
    cout<<"give the no. of elemnt in array"<<endl;
    cin>>n;
vector<int> a(n);
for(int i =0 ; i<n;i++){
    cout<<"enter the valeu of "<<i<<endl;
    cin>>a[i];
}
mergeSort(a,0,n-1);

for(int i =0 ; i<n ; i++){
    cout<<a[i]<<" ";
}
return 0;
}