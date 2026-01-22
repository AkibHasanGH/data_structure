#include<bits/stdc++.h>
using namespace std;
int main(){
    int N;cin>>N;
    long long int A[100000];
    for(int i=0;i<N;i++){
        cin>>A[i];
    }
    // for(int i=0;i<n;i++){
    //     cout<<V[i];
    // }
     long long int pre[100000];
    pre[0]=A[0];
    for(int i=1;i<N;i++){
        pre[i]=pre[i-1]+A[i];
    }
    sort(pre,pre+N,greater<long long int>());
    for(int i=0;i<N;i++){
        cout<<pre[i]<<" ";
    }
    

}