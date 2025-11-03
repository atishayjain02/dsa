#include<iostream>
using namespace std;
int main(){
int n1 , n2, n3;

cout<<"the no. of row in A: "<<endl;
cin>>n1;
cout<<"the no. of coloumn in A: "<<endl;
cin>>n2;
cout<<"the no. of coloumn in B"<<endl;
cin>>n3;

int A[n1][n2] , B[n2][n3];
int C[n1][n3];
for(int i =0 ; i<n1 ; i++){
    for(int j =0 ; j<n2 ; j++){
        cout<<"the value of A at"<<"row"<<i<<"coloumn"<<j;
        cin>>A[i][j];
    }
}
for(int i =0 ; i<n2 ; i++){
    for(int j =0 ; j<n3 ; j++){
        cout<<"the value of B at"<<"row"<<i<<"coloumn"<<j;
        cin>>B[i][j];
    }
}
 for (int i = 0; i < n1; i++) {
        for (int j = 0; j < n3; j++) {
            C[i][j] = 0;
        }
    }
for(int i =0 ; i<n1 ; i++){
    for(int j =0 ; j<n2 ; j++){
        for(int k =0 ; k<n3 ; k++){
            C[i][k] +=A[i][j]*B[j][k];
        }
    }
}
for(int i = 0 ; i<n1 ; i++){
    for(int j = 0 ;j<n3 ; j++){
        cout<<C[i][j];
    }
}
return 0;

}