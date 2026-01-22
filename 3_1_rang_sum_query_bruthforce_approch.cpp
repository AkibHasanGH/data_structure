#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,q;cin>>n>>q;
    vector<int>V(n+1);
    for(int i=1;i<=n;i++){
        cin>>V[i];
    }
    
   
    while(q--){
        int l,r;cin>>l>>r;
        int sum=0;
        
        for(int j=l;j<=r;j++){
            sum=sum+V[j];
           
            
        }
        cout<<sum<<endl;
             
        
       
    }
}