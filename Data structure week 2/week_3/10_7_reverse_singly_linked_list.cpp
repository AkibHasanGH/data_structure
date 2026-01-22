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
// void reverse_print(){

// }
void insert_at_tail(Node* &head,Node* &tail,int val){
    Node* newnode=new Node(val);
    if(head==nullptr){
        head=newnode;
        tail=newnode;
        return;
    }
    tail->next=newnode;
    tail=newnode;
}
void print_linked_list(Node* head,int val){
    Node* temp=head;
    while(temp!=nullptr){
        cout<<temp->val<<endl;
        temp=temp->next;
    }
}
void reverse_print(Node* temp){
    
    if(temp==nullptr){
        
        return;
    }
    
    reverse_print(temp->next);
   cout<<temp->val<<endl;
}
void reverse_linked_list(Node* &head,Node* &tail,Node* temp){
    if(temp->next==nullptr){
        head=temp;
        return;
    }
    reverse_linked_list(head,tail,temp->next);
    temp->next->next=temp;
    temp->next=nullptr;
    tail=temp;
}
int main(){
    Node* head=nullptr;
    Node* tail=nullptr;
    int val;
   while(true){
    cin>>val;
    if(val==-1){
        break;
    }
  insert_at_tail(head,tail,val);

   }
    
    //  print_linked_list(head,val);

    reverse_linked_list(head,tail,head);
    cout<< head->val<<endl;
}