#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
};
int main(){
    Node a,b,c;
    a.val=10;
    b.val=11;
    c.val=8;
    a.next=&b;
    b.next=&c;
    c.next=NULL;
    // cout<<a.val<<" "<<b.val<<" "<<c.val<<endl;

    // cout<<a.val<<endl;

    // cout<<(*a.next).val<<" "<<(*(*a.next).next).val;

    cout<<a.next->val<<endl;
    cout<<a.next->next->val;

}