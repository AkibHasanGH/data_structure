#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node* pre;
    Node(int val){
        this->val=val;
        this->next=nullptr;
        this->pre=nullptr;
    }
};
class Queue{
    public:
    Node* head=NULL;
     Node* tail=NULL;
     int sz=0;
    void push(int val){
        sz++;
        Node* newnode=new Node(val);
        if(head==NULL){
            head=newnode;
            tail=newnode;
            return;
        }
        tail->next=newnode;
        newnode->pre=tail;
        tail=newnode;
    }
    void pop(){
        sz--;
        Node* DN=head;
        if(head==NULL){
            
            tail=NULL;
            return;
        }
        head=head->next;
        head->pre=NULL;
        delete DN;
        
    }
    int front(){
       return head->val;

    }
    int back(){
        return tail->val;
    }
    int size(){
        return sz;
    }
    bool empty(){
        if(head==NULL){
            return true;
        }else{
            return false;
        }
        
    }
};
int main(){
    Queue q;
    
     while(true){
        int val;cin>>val;
        if(val==-1) break;
        q.push(val);
     }
     while(!q.empty()){
      
        cout<<q.front()<<endl;
        q.pop();
     }
    // cout<q.front()<<q.back()<<q.size()<<endl;
}