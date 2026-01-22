#include<bits/stdc++.h>
using namespace std;
int main(){
    int N,M;cin>>N>>M;
    int A[1000];
    for(int i=1;i<=N;i++){
        cin>>A[i];
    }
    // for(int i=0;i<N;i++){
    //     cout<<A[i]<<" ";
    // }
    int fre[1000]={0};
    for(int j=1;j<=N;j++){
    //     cout<<fre[i]<<" ";
        int m=A[j];
        fre[m]++;
    }
     for(int j=1;j<=M;j++){
       cout<<fre[j]<<endl;
        
    }
}