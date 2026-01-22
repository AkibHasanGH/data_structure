#include<bits/stdc++.h>
using namespace std;

int main(){
    list<int>l;
    vector<int>a;
    int X,V;
    int Q;
    cin>>Q;
    // int sz2;
    for(int i=1;i<=Q;i++){
        cin>>X>>V;
        int sz=l.size();

        a.push_back(X);
        // sz2=a.size();

        if(X==2){
            if(V>=0 && V<sz){
                auto it=next(l.begin(),V);
                l.erase(it);
            }
            
        }else if(X==1){
            l.push_back(V);
        }
         else if(X>=0 && X<=sz ){
            // insert_at_any_position(head,tail,val,idx);
            // auto it1=find(a.begin(),a.end(),X);
            
            // if(X==*it1){
                auto it=next(l.begin(),X);
                l.insert(it,V);
            // }else{
            //     auto it=next(l.begin(),X);
            //     l.insert(it,V);
            // }
           
           
            
        }
        cout<<"L -> ";
            for(int val:l){
                cout<<val<<" ";
            }
            cout<<endl;
            cout<<"R -> ";
            for(auto it=l.rbegin();it!=l.rend();it++){
                cout<<*it<<" ";
            }
            cout<<endl;
         
    }
    
}
    
