#include<bits/stdc++.h>
using namespace std;
int main(){
    int N;cin>>N;
    int A[1000];
    for(int i=0;i<N;i++){
        cin>>A[i];
    }
    // reverse(A,A+N);
    int i=0,j=N-1;
    while(i<j){
        int temp=A[i];
        A[i]=A[j];
        A[j]=temp;
        i++,j--;
    }
    for(int i=0;i<N;i++){
        cout<<A[i]<<" ";
    }   
}