#include<bits/stdc++.h>
using namespace std;
void concat(int A[],int B[],int C[],int N){
    for(int i=0;i<N;i++){
        C[i]=B[i];
    }
    for(int i=0;i<N;i++){
        C[i+N]=A[i];
    }
}
int main(){
    
    
        int N;cin>>N;
         int A[1000],B[1000],C[2000];
         for(int i=0;i<N;i++){
            cin>>A[i];
         }
         for(int i=0;i<N;i++){
            cin>>B[i];
         }
         concat(A,B,C,N);
         for(int i=0;i<2*N;i++){
            cout<<C[i]<<" ";
         }
    
   

}