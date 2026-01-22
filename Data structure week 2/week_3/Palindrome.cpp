#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int V;
    Node* next;
    Node* pre;
    Node(int V){
        this->V=V;
        this->next=nullptr;
        this->pre=nullptr;
    }
};

void insert_at_tail(Node* &head,Node* &tail,int V){
    Node* newnode=new Node(V);
    if(head==NULL){
        head=newnode;
        tail=newnode;
        return;
    }
    // Node* temp=tail;
    tail->next=newnode;
    newnode->pre=tail;
    tail=tail->next;
    // tail->pre=

}
void print_link_list(Node* head){
    Node* temp=head;
    while(temp!=NULL){
        cout<<temp->V<<" ";
        temp=temp->next;
    }
} 
int main(){
    Node* head=nullptr;
    Node* tail=nullptr;
    int V;
    while(true){  //Q(N)
        cin>>V;
        if(V==-1){
            break;
        }
        insert_at_tail(head,tail,V);  //Q(1)
    }
    Node* i=head;
    Node* j=tail;
    int is_palindrome=1;
    while(i!=NULL && j!=NULL && i!=j && i->pre!=j){
        if(i->V!=j->V){
            is_palindrome=0;
            break;
        }
        i=i->next;
        j=j->pre;
    }
    if(is_palindrome==1){
        cout<<"YES"<<endl;
    }else{
        cout<<"NO"<<endl;
    }
}