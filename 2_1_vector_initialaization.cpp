#include<bits/stdc++.h>
using namespace std;
int main(){
    // vector<int>V;
    // vector<int>V(3);
    // vector<int>V(3,-1);
    //    cout<<V.size();
    // int a[5]={1,2,3,4,5};
    // vector<int>V(a,a+5);
    // vector<int>V={5,4,3,2,1};

    // int n;cin>>n;
    // vector<int>V(n);
    // for(int i=0;i<n;i++){
    //     cin>>V[i];
    // }
    // for(int i=0;i<n;i++){
    //     cout<<V[i]<<" ";
    // }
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

}