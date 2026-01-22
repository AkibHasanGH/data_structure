#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,q;cin>>n>>q;
    vector<int>V(n);
    for(int i=0;i<n;i++){  //q(n)
        cin>>V[i];
    }
    // for(int i=0;i<n;i++){
    //     cout<<V[i];
    // }
    
    while(q--){  //q(n*n)
        int flag=0;
        int x;cin>>x;
        for(int i=0;i<n;i++){
            if(V[i]==x){
                flag=1;
                break;
            }
        }
        if(flag==0){
        cout<<"not found"<<endl;
    }else{
        cout<<"found"<<endl;
    }
    }
    
}