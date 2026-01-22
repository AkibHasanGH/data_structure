#include<bits/stdc++.h>
using namespace std;
int main(){
    //vectorer capacity 1 2 4 4 8 8 8 8 16 16... aivabe kaj kore
    // vector<int>V;
    
    // V.push_back(3);
    // cout<<V.capacity()<<endl;
    // V.push_back(4);
    // cout<<V.capacity()<<endl;
    // V.push_back(5);
    // cout<<V.capacity()<<endl;
    // V.push_back(6);
    // cout<<V.capacity()<<endl;
    // V.push_back(6);
    // cout<<V.capacity()<<endl;
    // V.push_back(6);
    // cout<<V.capacity()<<endl;
    // V.push_back(6);
    // cout<<V.capacity()<<endl;
    // V.push_back(6);
    // cout<<V.capacity()<<endl;
    // V.push_back(6);
    // cout<<V.capacity()<<endl;
    // V.push_back(6);
    // cout<<V.capacity()<<endl;
    // V.push_back(6);
    // cout<<V.capacity()<<endl;
    // V.push_back(6);
    // cout<<V.capacity()<<endl;
    // V.push_back(6);
    // cout<<V.capacity()<<endl;
    // V.push_back(6);
    // cout<<V.capacity()<<endl;
    // V.push_back(6);
    // cout<<V.capacity()<<endl;
    // V.push_back(6);
    // cout<<V.capacity()<<endl;
    // V.push_back(6);
    // cout<<V.capacity()<<endl;

    //vector er size declear kore push_back korle 
    //size er por theke push_back houa suru hoy... 
    // int n;cin>>n;
    // vector<int>V(n); 
    // V.push_back(7);
    // V.push_back(7);
    // V.push_back(7);
    // V.push_back(7);
    // V.clear();
    // cout<<V.size()<<endl;
    // cout<<V[0]<<endl;
    // for(int i=0;i<=n+3;i++){
    //     cout<<V[i]<<" ";
    // }

    //V.clear() kore size zero krleu index er value
    //theke jabe tobe notun kore push_back korle 
    // 0 index theke push hobe...   
    // vector<int>V;        
    // V.push_back(1);
    // V.clear();
    // cout<<V.size()<<endl;
    // cout<<V[0]<<endl;
    // V.push_back(100);
    // cout<<V[0]<<endl;
    vector<int>V;
    V.push_back(1);
    V.push_back(1);
    V.push_back(1);
    V.resize(7,10);
    for(int i=0;i<V.size();i++){
        cout<<V[i]<<" ";
        
    }
}