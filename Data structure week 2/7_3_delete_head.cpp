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
    Node* newnode=new Node(val);  //Q(1)
    newnode->next=head;
    head=newnode;
}
void print_link_list(Node* head){
    Node* temp=head;
    while(temp!=nullptr){  //Q(N)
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
    
    tail->next=newnode; //Q(1)
    tail=tail->next;

}
void insert_at_any_position(Node* &head,int idx,int val){
    Node* newnode=new Node(val);
    if(head==nullptr){
        head=newnode;
        return;

    }
    Node* temp=head;
    for(int i=0;i<idx-1;i++){ //Q(N)
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next=newnode;
}
void print_reverse(Node* temp){
    if(temp==nullptr){
        return;
    }
    print_reverse(temp->next); //Q(N)
    cout<<temp->val<<endl;
}
void deleted_head(Node* &head){
    Node* deletenode=head;
    head=head->next;
    delete deletenode;
}
int main(){
    Node* head=nullptr;
    Node* tail=nullptr;
    int val;
    while(true){  //Q(N)
        cin>>val;
        if(val==-1){
            break;
        }
        insert_at_tail(head,tail,val);  //Q(1)
    }
    deleted_head(head); //Q(1)
    deleted_head(head);
    print_link_list(head); //Q(N)
    print_reverse(head);
}