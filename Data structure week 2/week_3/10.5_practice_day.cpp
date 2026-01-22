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
        head=newnode;
        tail=newnode;
        return;
    }
    tail->next=newnode;
    newnode->pre=tail;
    tail=newnode;
}
int link_list_size(Node* head){
     Node* temp=head;
     int cnt=0;
    while(temp!=NULL){
        cnt++;
        temp=temp->next;
    }
    return cnt;
}
void insert_at_any_position(Node* &head,Node* &tail,int val,int idx){
    Node* newnode=new Node(val);
    int sz=link_list_size( head);
    if(head==NULL){
        head=newnode;
        tail=newnode;
        return;
    }
    if(idx==0){
        insert_at_head(head,tail,val);
    }
    else if(idx==sz){
        insert_at_tail(head,tail,val);
    }else if(idx>0||idx<sz){
    Node* temp=head;
    for(int i=1;i<idx;i++){
        temp=temp->next;
    }
   
    newnode->next=temp->next;

    temp->next->pre=newnode;
    temp->next=newnode;
    newnode->pre=temp;
   
}
   

}
void forward_print(Node* head){
    
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->next;
    }
    cout<<endl;
}
void backward_print(Node* tail){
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
    int val,idx;
    int q;
    cin>>q;
    
    while(q--){
        cin>>idx>>val;
        int sz=link_list_size(head);
        if(idx==0){
             insert_at_any_position(head,tail,val,idx);
             forward_print(head);
             backward_print(tail);
        }else if(idx==sz){
            insert_at_any_position(head,tail,val,idx);
            forward_print(head);
             backward_print(tail);
        }else if(idx>0&&idx<sz){
            insert_at_any_position(head,tail,val,idx);
            forward_print(head);
             backward_print(tail);
        }else{
            cout<<"Invalid"<<endl;
        }
       
      
    }
    
    
}