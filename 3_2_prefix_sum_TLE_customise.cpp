#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,q;cin>>n>>q;
    vector<long long int>V(n+1);
    for(int i=1;i<=n;i++){ //unchanged
        cin>>V[i];//q(n)
    }
    //customize way prefix sum
    vector<long long int>pre(n+1); 
    pre[1]=V[1];
    for(int i=2;i<=n;i++){  //q(n)
        pre[i]=pre[i-1]+V[i];
    }
    // for(int i=1;i<=n;i++){
    //     cout<<pre[i]<<" ";
    // }
   
    while(q--){ //unchanged  q(q)
        int l,r;cin>>l>>r;
        long long int sum=0;
        
        // for(int j=l;j<=r;j++){ // changeable
        //     sum=sum+V[j];
           
            
        // }

        //customize way
        if(l==1){
            sum=pre[r];
        }else{
            sum=pre[r]-pre[l-1];
        }
         
        
        cout<<sum<<endl;
    }
        
       
    }
