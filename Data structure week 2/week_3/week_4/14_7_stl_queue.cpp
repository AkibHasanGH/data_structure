#include<bits/stdc++.h>
using namespace std;


int main(){
    queue<int>q;
    while(true){
        int val;cin>>val;
        if(val==-1)break;
        q.push(val);
    }
     while(!q.empty()){
       
        cout<<q.front()<<endl;
        q.pop();
    }
    
}