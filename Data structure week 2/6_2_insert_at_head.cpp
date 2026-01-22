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
int main(){
    // Node* head=new Node(10);
    // Node* a=new Node(18);
    // Node* b=new Node(17);


    // head->next=a;
    // a->next=b;
     int n;cin>>n;
    int arr[10];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    Node* head=new Node(arr[0]);
    Node* current=head;
    for(int i=1;i<n;i++){
        current->next=new Node(arr[i]);
        current=current->next;
    }

  
    

    insert_at_head(head,100);
    insert_at_head(head,200);
    print_link_list(head);

}