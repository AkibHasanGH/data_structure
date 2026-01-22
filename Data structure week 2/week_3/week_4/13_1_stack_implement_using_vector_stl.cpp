#include<bits/stdc++.h>
using namespace std;
class Stack{
    public:
    vector<int>V;
    void push(int val){
        V.push_back(val);
    }
    void pop(){
        V.pop_back();
    }
    int  top(){
        return V.back();
    }
    int size(){
       return  V.size();
    }
    bool empty(){
       
            return V.empty();
        
        
    }
};
int main(){
    Stack st;
    st.push(10);
    st.push(20);
    st.push(30);

    if(st.empty()==false)
    cout<<st.top()<<endl;
    st.pop();
    
    if(st.empty()==false)
    cout<<st.top()<<endl;
    st.pop();

    if(st.empty()==false)
    cout<<st.top()<<endl;
    st.pop();

    if(!st.empty())
    cout<<st.top()<<endl;
    st.pop();

}