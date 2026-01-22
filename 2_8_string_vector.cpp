#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;cin>>n;
   cin.ignore();
    vector<string>V(n);
    for(int i=0;i<n;i++){
         
        getline(cin,V[i]);
        // cin.ignore();
    }
     for(string s:V){
       cout<<s<<endl;
    }
}