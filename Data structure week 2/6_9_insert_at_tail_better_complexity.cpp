#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node(int val){
        this->val=val;
        this->next=nullptr;
    }
};
void insert_at_head(Node* &head,int val){
    Node* newnode=new Node(val);
    newnode->next=head;
    head=newnode;
}
void print_link_list(Node* head){
    Node* temp=head;
    while(temp!=nullptr){
        cout<<temp->val<<endl;
        temp=temp->next;
    }
}
void insert_at_tail(Node* &head,Node* &tail,int val){
    Node* newnode=new Node(val);
    if(head==nullptr){
        head=newnode;
        tail=newnode;
        return;
    }
    
    tail->next=newnode;
    tail=tail->next;

}
void insert_at_any_position(Node* &head,int idx,int val){
    Node* newnode=new Node(val);
    if(head==nullptr){
        head=newnode;
        return;
    }
    Node* temp=head;
    for(int i=0;i<idx-1;i++){
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next=newnode;
}
int main(){
   Node* head=new Node(10);
   Node* a=new Node(20);
    Node* tail=new Node(30);

    head->next=a;
    a->next=tail;

    // Node* head=nullptr;

    // insert_at_tail(head,10);
    // insert_at_head(head,100);
    // insert_at_head(head,200);
    insert_at_tail(head,tail,40);
    insert_at_tail(head,tail,50);
    insert_at_any_position(head,2,4); 
    print_link_list(head);
    
}