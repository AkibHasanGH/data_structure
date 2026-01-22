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

void insert_at_head(Node* &head,Node* &tail,int val){
    Node* newnode=new Node(val);
    if(head==NULL){
        head=newnode;
        tail=newnode;
        return;
    }
    newnode->next=head;
    head->pre=newnode;
    head=newnode;
}
void insert_at_tail(Node* &head,Node* &tail,int val){
    
    Node* newnode=new Node(val);
    if(head==NULL){
        tail=newnode;
        head=newnode;
        return;
    }
    tail->next=newnode;
    newnode->pre=tail;
    tail=newnode;
}
int  size(Node* head){
    Node* temp=head;
    int c=0;
    while(temp!=NULL){
        c++;
        temp=temp->next;
    }
    return c;
}
bool insert_at_any_position(Node* &head,Node* &tail,int val,int pos){
    Node* temp=head;
    int sz=size(head);
   
     if(pos==0){
        insert_at_head(head,tail,val);
        return true;
    }
    else if(pos==sz){
        insert_at_tail(head,tail,val);
        return true;
    }else if(pos>0&&pos<sz){
        for(int i=1;i<pos;i++){
            temp=temp->next;
        }
          Node* newnode=new Node(val);
        newnode->next=temp->next;
        temp->next->pre=newnode;
        temp->next=newnode;
        newnode->pre=temp;
    return true;
    }
    else if(pos<0||pos>sz){
        return false;
    }
   
 

}
void print_forward(Node* head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
void print_backward(Node* tail){
    Node* temp=tail;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->pre;
    }
    cout<<endl;
}
int main(){
    Node* head=NULL;
    Node* tail=NULL;
    int n;cin>>n;
    
    while(n--){
        int pos,val;cin>>pos>>val;
        bool re= insert_at_any_position(head,tail,val,pos);
        
         if(re){
        print_forward(head);
        print_backward(tail);
        }else{
        cout<<"Invalid"<<endl;
        }
    }
    // int sz=size(head);
   
}