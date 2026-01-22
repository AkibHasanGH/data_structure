 #include<bits/stdc++.h>
 using namespace std;

int main(){
    int q,n;cin>>n>>q;
    vector<int>v(n+1);
    vector<int>pre(n+1);
    for(int i=1;i<=n;i++){
        cin>>v[i];
    }
    pre[1]=v[1];
    for(int i=2;i<=n;i++){
        pre[i]=pre[i-1]+v[i];
    }
    while(q--){
        int l,r;cin>>l>>r;
        int sum=0;
        sum+=pre[r]-pre[l-1];
        cout<<sum<<endl;
    }
    
 }