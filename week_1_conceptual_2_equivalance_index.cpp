#include<bits/stdc++.h>
using namespace std;
int main(){
    int N;cin>>N;
    vector<int>V(N);
    for(int i=0;i<N;i++){ //unchange
        cin>>A[i];
    }
    vector<int>pre(N);
    pre[0]=A[0];
    for(int i=1;i<N;i++){
        pre[i]=pre[i-1]+A[i];
    }
    for(int i=0;i<N;i++){
        cout<<pre[i]<<" ";
    }
    cout<<endl;
    vector<int>suff(N);
    suff[N-1]=A[N-1];
    for(int i=N-2;i>=0;i--){
        suff[i]=suff[i+1]+A[i];
    }
    for(int i=0;i<N;i++){
        cout<<suff[i]<<" ";
    }
    cout<<endl;
    for(int i=0;i<N;i++){
        if(pre[i]==suff[i]){
            
            cout<<i<<endl;
    }
    }
    // for(int i=0;i<n;i++){ //unchange
    //     // int l_sum=0;
    //     // for(int j=0;j<i;j++){ //change
    //     //     l_sum+=V[i];
    //     // }
    //     // int r_sum=0;
    //     // for(int j=i+1;j<n;j++){ //change
    //     //     r_sum+=V[i];
    //     // }
    //     // if(l_sum==r_sum){
    //     //     cout<<i<<endl;
    //     // }
    // }

}