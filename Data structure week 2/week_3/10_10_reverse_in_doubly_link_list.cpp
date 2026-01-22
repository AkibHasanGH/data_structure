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

void print_link_list(Node* head){
    Node* temp=head;
    while(temp!=nullptr){  //Q(N)
        cout<<temp->val<<endl;
        temp=temp->next;
    }
}
void insert_at_head(Node* &head,Node* &tail,int val){
    Node* newnode=new Node(val);
    if(head==nullptr){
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
    if(head==nullptr){
        head=newnode;
        tail=newnode;
        return;
    }
    
    tail->next=newnode; //Q(1)
    newnode->pre=tail;
    tail=tail->next;

}
void reverse_doubly_link_list(Node* &head,Node* &tail){
    Node* i=head;
    Node* j=tail;
   while(j!=i->pre&&i->val!=j->val){
    swap(i->val,j->val);
    i=i->next;
    j=j->pre;
   }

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
   
    // insert_at_head(head,tail,100);
     
     reverse_doubly_link_list(head,tail);
    //  print_link_list(head);
     cout<<head->val<<endl;
}