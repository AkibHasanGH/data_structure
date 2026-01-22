#include<bits/stdc++.h>
using namespace std;
int main(){
    // priority_queue<int>pq; //max priority queue
    priority_queue<int,vector<int>,greater<int>>pq;
                                                                   
    pq.push(400);
    pq.push(100);
    pq.push(300);
   
    cout<<pq.top();
    pq.pop();
    cout<<pq.top();
    
}