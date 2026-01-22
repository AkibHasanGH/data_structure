#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node* pre;
    Node(int val){
        this->val=val;
        this->next=NULL;
        this->pre=NULL;
    }
};
class Stack{
    public:
    // list<int>l;
    Node* head=NULL;
    Node* tail=NULL;
    int sz=0;

   void push(int val){
    
    Node* newnode=new Node(val);
    
   
    if(head==NULL) {
        head=newnode;
        tail=newnode;
        return;
    }
    tail->next=newnode;
     newnode->pre=tail;
    tail=tail->next;
    sz++;
   }

    void pop(){
        // l.pop_back();
        Node* DN=tail;
        
        tail=tail->pre;
        if(tail==NULL){
            head=NULL;
            return;
        }
        tail->next=NULL;
        delete DN;
        sz--;
    }
    int  top(){
        // return l.back();
        return tail->val;
    }
    
    bool empty(){
       
            // return l.empty();
            return head==NULL;
        
        
    }
};
int main(){
    Stack st;
    int n;cin>>n;
    for(int i=0;i<n;i++){
        
        int val;cin>>val;
        if(val==-1)break;
        st.push(val);
    }
    while(!st.empty()){
        cout<<st.top()<<endl;
        st.pop();
    }
   
   

}