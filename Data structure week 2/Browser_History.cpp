#include<bits/stdc++.h>
using namespace std;

int main() {
    list<string>l;
    string s;
    while(cin>>s){
        if(s=="end") break;
        
        l.push_back(s);
    }
    // for(string s:V){
    //     cout<<s<<" ";
    // }
    int q;cin>>q;
    auto current=l.begin();
    // auto temp=current;
    while(q--){
        string cmd,s1;cin>>cmd;
         
        if(cmd=="visit"){
            cin>>s1;
            auto temp=current;
            current=find(l.begin(),l.end(),s1);
            if(current==l.end()){
                cout<<"Not Available"<<endl;
                current=temp;
            }else{
                 cout<<*current<<endl;

            }
           
         }else if(cmd=="prev"){
           
           if(current==l.begin()){
            cout<<"Not Available"<<endl;
            // current=temp;
           }else{
            current--;
           cout<<*current<<endl;
           }
           
        }else if(cmd=="next"){
           
            if(current == --l.end()){
             cout<<"Not Available"<<endl;
            //  current=temp;
           }else{
             current++;
            cout<<*current<<endl;
           }
           
        }
    }
}
