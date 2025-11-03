#include<iostream>
#include<vector>
using namespace std;
void selection(vector<int> &a){
    
for(int i =0 ; i<a.size()-1;i++){
    int smallestidx = i;
    for(int j = i+1 ; j<a.size() ;j++){
        if(a[j]<a[smallestidx]){
            smallestidx = j;
        }
        
    }
    swap(a[i] , a[smallestidx]);
}
}
int main(){
vector<int> a;
a.push_back(20);
a.push_back(21);
a.push_back(3);
selection(a);
for(int i =0 ; i<3 ; i++){
    cout<<a[i]<<" ";
}
return 0;
}