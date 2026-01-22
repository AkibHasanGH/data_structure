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
    int n;cin>>n;
    for(int i=0;i<n;i++){
        
        int val;cin>>val;
        if(val==-1)break;
        st.push(val);
    }

    while(!st.empty()){
        cout<<st.top()<<endl;
        st.pop();
    }

}