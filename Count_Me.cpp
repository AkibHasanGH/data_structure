#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;
    cin.ignore();
    while(t--){
        string s;
    getline(cin,s);
    stringstream ss(s);
    string word;
    map<string,int>mp;
    int count=0;
    string max_word;
    while(ss>>word){
        mp[word]++;
        if(mp[word]>count){
            count=mp[word];
            max_word=word;
        }
    }
    // for(auto it=mp.begin();it!=mp.end();it++){
    //     cout<<it->first<<" "<<it->second<<endl;
    cout<<max_word<<" "<<count<<endl;
    }
}
    
    
