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
    // Node* head=new Node(5);
    // Node* a=new Node(4);
    // Node* b=new Node(3);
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
    Node* temp=head;
    while(temp!=nullptr){
        cout<<temp->val<<endl;
        temp=temp->next;
    }

    // (*head).next=a;
    // (*a).next=b;

    // Node* temp=head;
    // while(temp!=nullptr){
    //     cout<<temp->val<<endl;
    //     temp=temp->next;
    // }
}