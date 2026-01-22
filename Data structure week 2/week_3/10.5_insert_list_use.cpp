#include<bits/stdc++.h>
using namespace std;


void forward_print(list<int>&l){
    
    // Node* temp=head;
    // while(temp!=NULL){
    //     cout<<temp->val<<" ";
    //     temp=temp->next;
    // }
    // cout<<endl;
    for(int ele:l){
        cout<<ele<<" ";
    }
    cout<<endl;
}
void backward_print(list<int>l){
    // Node* temp=tail;
    // while(temp!=NULL){
    //     cout<<temp->val<<" ";
    //     temp=temp->pre;
    // }
    // cout<<endl;
    l.reverse();
    for(int ele:l){
        cout<<ele<<" ";
    }
    cout<<endl;
}
int main(){
    
    int val,idx;
    int q;
    cin>>q;
    list<int>l;
    while(q--){
        cin>>idx>>val;
        int sz=l.size();
        if(idx==0){
            //  insert_at_any_position(head,tail,val,idx);
            //  forward_print(head);
            //  backward_print(tail);
            l.push_front(val);
            forward_print(l);
            backward_print(l);
        }else if(idx==sz){
            // insert_at_any_position(head,tail,val,idx);
            // forward_print(head);
            //  backward_print(tail);
            l.push_back(val);
            forward_print(l);
            backward_print(l);
        }else if(idx>0&&idx<sz){
            // insert_at_any_position(head,tail,val,idx);
            // forward_print(head);
            //  backward_print(tail);
            auto it=next(l.begin(),idx);
            l.insert(it,val);
            forward_print(l);
            backward_print(l);
        }else{
            cout<<"Invalid"<<endl;
        }
       
      
    }
    
    
}