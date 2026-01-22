#include<bits/stdc++.h>
using namespace std;

//Research korar moto
int main(){
    list<int>l;
    int V;
    while(true){
        cin>>V;
        if(V==-1){
            break;
        }
        
        l.push_back(V);
    }
    auto it=next(l.begin(),l.size()-1);
    for(auto i=l.begin();i!=it;++i){

        auto j=next(i);
        while(j!=l.end()){
            if(*i==*j){
                j=l.erase(j);
            }else{
                 ++j;
            }
        //    cout<<*j;
        //    break;
        }
    //    break;
    }
    l.sort();
    for(int val:l){
        cout<<val<<" ";
    }
    cout<<endl;

}