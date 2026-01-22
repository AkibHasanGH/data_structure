#include<bits/stdc++.h>
using namespace std;
class Stack{
    public:
    list<int>l;
    void push(int val){
        l.push_back(val);
    }
    void pop(){
        l.pop_back();
    }
    int  top(){
        return l.back();
    }
    int size(){
       return  l.size();
    }
    bool empty(){
       
            return l.empty();
        
        
    }
};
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
    Stack A;
    Queue B;
    int N,M;cin>>N>>M;
    for(int i=0;i<N;i++){
        int val;cin>>val;
         A.push(val);
    }
    for(int i=0;i<M;i++){
        int val;cin>>val;
        B.push(val);
    }
    
//    while(!A.empty()){
//     cout<<A.top()<<" ";
//     A.pop();
//    }
//    cout<<endl;
//    while(!B.empty()){
//     cout<<B.front()<<" ";
//     B.pop();
//    }

   int g=0;
   if(M==N){
        while(!A.empty()&&!B.empty()){
            if(A.top()==B.front()){
               
            }else{
                 g=1;
        
                break;
            }
            A.pop();
            B.pop();
        }
   }else{
    cout<<"NO"<<endl;
    return 0;
   }
        
    
    if(g==1){
        cout<<"NO"<<endl;
    }else{
        cout<<"YES"<<endl;
    }
    
}