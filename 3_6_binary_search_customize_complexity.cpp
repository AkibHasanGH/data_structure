#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,q;cin>>n>>q;
    vector<int>V(n);
    for(int i=0;i<n;i++){  //unchanged q(n)
        cin>>V[i];
    }
    // for(int i=0;i<n;i++){
    //     cout<<V[i];
    // }
    sort(V.begin(),V.end());  //NlogN
    
    while(q--){  //unchanged q(n*n) , q(n)
        int flag=0;
        int val;cin>>val;
        // for(int i=0;i<n;i++){ //changable 
        //     if(V[i]==x){
        //         flag=1;
        //         break;
        //     }
        // }
           int l=0,r=n-1;
    while(l<=r){  //q(logN) binary search 
        int mid=(l+r)/2;
        if(V[mid]==val){
            flag=1;
            break;
        }else if(val<V[mid]){
            r=mid-1;
        }else if(val>V[mid]){
            l=mid+1;
        }
    }
        if(flag==0){
        cout<<"not found"<<endl;
    }else{
        cout<<"found"<<endl;
    }
    }
    
}