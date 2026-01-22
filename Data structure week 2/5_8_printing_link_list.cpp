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
int main(){
    Node* head=new Node(3);
    Node* a=new Node(4);
    Node* b=new Node(700);
    
    head->next=a;
    a->next=b;

    // cout<<(*head).val<<endl;
    // cout<<head->next->val<<endl;
    // cout<<head->next->next->val<<endl;

    Node* temp=head;
    while(temp!=nullptr){
        cout<<temp->val<<endl;
        temp=temp->next;
    }
   temp=head;
   while(temp!=nullptr){
    cout<<temp->val<<endl;
    temp=temp->next;
   }
}