#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int val;
    Node* next;
    Node(int val){
        this->val=val;
        this->next=NULL;
    }
};
Node* fun(){
    // Node a(4),b(3),c(5); //function theke object return,
    //                     // akadik object return korle last er object
    // return c,b,a;      //tai main( )function aprint hobe

    Node* head=new Node(10);
    return head;

}
int main(){
    Node* head=fun();
    Node* a=new Node(12);
    Node* c=new Node(30);
    (*head).next=a;
    (*a).next=c;

    cout<<(*head).val<<endl;
    cout<<(*a).val<<endl;
    cout<<(*c).val;

    // Node obj1=fun(); //indivisual sob object 
    // Node obj2=fun(); //er value print korar chesta
    // Node obj3=fun();
    // cout<<obj1.val;
    // cout<<obj2.val;
    // cout<<obj3.val;
    
    
}