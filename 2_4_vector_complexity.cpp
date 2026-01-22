#include<bits/stdc++.h>
using namespace std;
int main(){
    //Assign another vector time complexity Q(n)
    // vector<int>V={1,2,3,4};
    // vector<int>V2={4,5,6,7};
    // V=V2;
    
    //Assign another vector time complexity Q(1)
    // vector<int>V={1,2,3,4};
    // vector<int>V2={5,6,7};
    // V=V2;

    //push_back complexity Q(1)
    // vector<int>V;
    // V.push_back(1);

    //pop_back complexity Q(1)
    // vector<int>V;
    // V.pop_back();

    //insert function complexity Q(N+k) number
    //of element we inserted
    // vector<int> V={1,2,3,4,5};
    // V.insert(V.begin()+2,100);

    //erase function complexity Q(N+k)
    //numbebr of elements we deleted
    // vector<int>V={1,2,3,4,5};
    // V.erase(V.begin()+2,V.begin()+3);

    //replace function complexity Q(N)
    // vector<int>V={1,2,3,4,5,6};
    // replace(V.begin(),V.end(),4,100);
    

    //find function complexity Q(N)
    // vector<int>V={1,2,3,4,5};
    // auto it=find(V.begin(),V.end(),1);

    //element access function complexity Q(1)
    // vector<int>V={1,2,3,4,5};
    // cout<<V[3];

    //back funtion and front function complexity Q(1)
    vector<int>V={1,2,3,4,5};
    cout<<V.back()<<" ";
    // cout<<V[V.size()-1];
    // cout<<V.front()<<" ";
    cout<<V[0];

}