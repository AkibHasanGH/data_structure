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
 void print_linked_list(Node* &head){
    Node* temp=head;
    while(temp!=nullptr){  //Q(N)
        cout<<temp->val<<endl;
        temp=temp->next;
    }
 }
 void insert_head(Node* &head){
    Node* newnode=new Node(4);
    if(head==nullptr){  //Q(1)
        head=newnode;
        return;
    }
    newnode->next=head;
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
    tail=tail->next;

}
void deleted_head(Node* &head){
    Node* temp=head;
    head=head->next; //Q(1)
    delete temp;
}
void print_reverse(Node* &head){
    Node* temp=head;
    if(temp==nullptr){ //Q(N)
        return;
    }
    print_reverse(temp->next);
    cout<<temp->val<<endl;
}
void insert_at_any_position(Node* &head,int n){
    Node* newnode=new Node(9);
    if(head==nullptr){
        head=newnode;
        return;
    }
    Node* temp=head;
    for(int i=1;i<n-1;i++){ //Q(N)
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next=newnode;
}
void delete_at_any_position(Node* head,int indx){
    Node* temp=head;
    for(int i=1;i<indx;i++){ //Q(N)
        temp=temp->next;
    }
    Node* DN=temp->next;
    temp->next=DN->next; //tem->next=temp->next->next;
    delete DN;
    //tail=temp; Node* tail ,delete tail er jonno
}
void delete_at_tail(Node* &head,Node* &tail){
    Node* temp=head;

    while(temp->next!=tail){  //Q(N)
        temp=temp->next;
    }
    Node* DN=tail;
    tail=temp;
    tail->next=nullptr;
    delete DN;

}
int main(){
    // Node* head=new Node(5);
    // Node* a=new Node(6);
    // Node* b=new Node(7);

    // head->next=a;
    // a->next=b;
    Node* head=nullptr;
    Node* tail=nullptr;
    int val;
    while(true){ //Q(N)
        cin>>val;
        if(val==-1){
            break;
        }
        insert_at_tail(head,tail,val); //Q(1)
       
    }
   
    // insert_head(head);  //Q(1)
    
    // insert_at_any_position(head,2); //Q(N)
    // deleted_head(head);
    // deleted_head(head);
    
    delete_at_any_position(head,3);
    delete_at_tail(head,tail); //
    print_linked_list(head);  //Q(N)
    //  print_reverse(head);
    
 }