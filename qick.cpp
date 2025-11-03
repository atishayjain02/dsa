#include<iostream>
#include<vector>
using namespace std;
int partition(vector<int> &a , int start , int end){
    int idx = start-1 , pivot = a[end];
    for(int j = start ; j<end ; j++){
        if(a[j]<=pivot){
            idx++;
            swap(a[j] , a[idx]);
        }
    }
    idx++;
    swap(a[idx] , a[end]);
    return idx;
}
void quicksort(vector<int> &a , int start , int end){
if(start<end){
    int pi = partition(a,start , end);
    quicksort(a  , start , pi-1);
    quicksort(a, pi+1 , end);
}
}
int main(){
vector<int> a;
a.push_back(20);
a.push_back(21);
a.push_back(3);
quicksort(a , 0 , 2);
for(int i =0 ; i<3 ; i++){
    cout<<a[i]<<" ";
}
return 0;
}