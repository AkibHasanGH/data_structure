#include<bits/stdc++.h>
using namespace std;
int main(){
    int N,M;cin>>N>>M;
    char A[1000];
    for(int i=1;i<=N;i++){
        cin>>A[i];
    }
    // for(int i=1;i<=N;i++){
    //     cout<<arr[i]<<" ";
    // }
    
    int fre[1000]={0};
    for(int j=1;j<=M;j++){
        // cout<<fre[j]<<" ";
        for(int i=1;i<=N;i++){
             if(j==A[i]-96){
            int m=A[i]-96;
            fre[m]++;
             }
            

        }
    }
    for(int j=1;j<=M;j++){
        if(fre[j]!=0){
            cout<<fre[j]<<endl;
        }
        
    }

}