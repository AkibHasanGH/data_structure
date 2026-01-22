 #include<bits/stdc++.h>
 using namespace std;
 class Node{
    public:
    int V;
    Node* next;
    Node(int V){
        this->V=V;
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
        cout<<temp->V<<" ";
        temp=temp->next;
    }cout<<endl;
}
int size_linked_list(Node* &head){
    int cnt=0;
    Node* temp=head;
    while(temp!=nullptr){
        
        
        temp=temp->next;
        cnt++;
        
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
void insert_at_any_position(Node* head,int idx,int V){
    Node* newnode=new Node(V);
    Node* temp=head;
    for(int i=0;i<idx-1;i++){
        temp=temp->next;
    }
    newnode->next=temp->next;
    temp->next=newnode;
}
void delete_linked_list_at_any_position(Node* &head,int V ){
    Node* temp=head;
    for(int i=0;i<V-1;i++){
        temp=temp->next;
    }
    Node* DN=temp->next;
    temp->next=temp->next->next;
    delete DN;
}
int main(){
    Node* head=nullptr;
    Node* tail=nullptr;
    
    int V;
    while(cin>>V&&V!=-1){
        // if(V==-1){
        //     break;
        // }
        insert_at_tail(head,tail,V);
    }
    
    Node* head1=nullptr;
    Node* tail1=nullptr;
    while(cin>>V&&V!=-1){
        // if(V==-1){
        //     break;
        // }
        insert_at_tail(head1,tail1,V);
    }
    
//    print_link_list(head);
//    print_link_list(head1);
     int sz=size_linked_list(head);
      int sz1=size_linked_list(head1);
      int flag=0;
    //  cout<<sz<<" "<<sz1<<endl;
    if(sz==sz1){
        // Node* temp=head;
        // Node* temp1=head1;
         Node* N1=head;
        Node* N2=head1;
    while(N1!=nullptr&& N2!=nullptr){
        // cout<<temp->V<<" ";
        if(N1->V!=N2->V){
            flag=1;
            break;
        }
        N1=N1->next;
        N2=N2->next;
    }
    if(flag==1){
        cout<<"NO"<<endl;
    }else{
        cout<<"YES"<<endl;
    }

    
    
        
    }else{
        cout<<"NO"<<endl;
    }
 }