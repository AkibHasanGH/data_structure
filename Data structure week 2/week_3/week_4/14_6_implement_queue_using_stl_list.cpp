#include<bits/stdc++.h>
using namespace std;

class Queue{
    public:
    list<int>l;

     int sz=0;
    void push(int val){
        sz++;
        l.push_back(val);
    }
    void pop(){
       sz--;
       l.pop_front();
        
    }
    int front(){
       return l.front();

    }
    int back(){
        return l.back();
    }
    int size(){
        return sz;
    }
    bool empty(){
        if(sz==0)return true;
        else return false;


    }
};
int main(){
    Queue q;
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