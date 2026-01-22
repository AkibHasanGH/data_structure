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
void insert_at_tail(Node* &head,Node* &tail,int V){
    Node* newnode=new Node(V);
    
    if(head==nullptr){
        head=newnode;
        tail=newnode;
        return;
    }
   
    tail->next=newnode;
    tail=newnode;

}
void print_link_list(Node* &head){
    Node* temp=head;
    while(temp!=nullptr){
        cout<<temp->val<<" ";
        temp=temp->next;
    }cout<<endl;
}
// void sort_linked_list(Node* &head,int sz){
//     Node* temp1=head;
//     Node* temp2=temp1->next;
//     for(int i=0;i<sz-1;i++){
//          for(int j=i+1;j<sz;j++){
//             if(temp1->val>temp2->val){
//                 // temp1=temp2;
//                 // temp2=temp1;
//                 swap()
//             }
//             temp2=temp2->next;
//         }
//         temp1=temp1->next;
//     }

// }
int size_linked_list(Node* &head){
    int cnt=0;
    Node* temp=head;
    while(temp!=nullptr){
        
        cnt++;
        temp=temp->next;
        
        
    }
    return cnt;
}
void insert_at_head(Node* &head,Node* &tail,int V){
    Node* newnode=new Node(V);
    if(head==nullptr){
        head=newnode;
        tail=newnode;
        return;
    }
    newnode->next=head;
    head=newnode;
}
void insert_at_any_position(Node* head,int idx,int val){
    Node* newnode=new Node(val);
    Node* temp=head;
    for(int i=0;i<idx-1;i++){
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next=newnode;
}
void delete_linked_list_at_any_position(Node* head,int V ){
    Node* temp=head;
    for(int i=0;i<V-1;i++){
        temp=temp->next;
    }
    Node* DN=temp->next;
    temp->next=DN->next;
    delete DN;
}
int main(){
    Node* head=nullptr;
    Node* tail=nullptr;
    int V;
    while(true){
        cin>>V;
        if(V==-1){
            break;
        }
        insert_at_tail(head,tail,V);
    }
    // print_link_list(head);
    int sz=size_linked_list(head);
    // sort_linked_list(head,sz);
    
    print_link_list(head);
    
 }