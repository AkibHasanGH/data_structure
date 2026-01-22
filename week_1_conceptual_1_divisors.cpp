#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;
    for(int i=0;i<t;i++){
        int n;cin>>n;
        vector<int>V;
        for(int i=1;i<=n;i++){
            if(n%i==0){
                V.push_back(i);
            }
        }
          for(int i=0;i<V.size();i++){
            // if(n%i==0){
            //     V.push_back(i);
            // }
            cout<<V[i]<<" ";
        }
        cout<<endl;
    }
}