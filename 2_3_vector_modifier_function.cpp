#include<bits/stdc++.h>
using namespace std;
int main(){
    //v k v2 er modhe assign kora...
    // vector<int>V2;
    // vector<int>V={1,2,3,4,6};
    
    // V2=V;
    // // for(int i=0;i<V2.size();i++){
    // //     cout<<V2[i]<<" ";
    // // }
    // for(int c:V2){
    //     cout<<c<<" ";
    // }

    //pop_back function use...
    // vector<int>V={1,2,3,4};
    // V.pop_back();
    // V.pop_back();
    // cout<<V.size()<<endl;
    // for(int c:V){
    //     cout<<c<<" ";
    // }

    //insert function...type 1
    // vector<int>V={1,2,3,4};
    // V.insert(V.begin()+2,100);
    // for(int c:V){
    //     cout<<c<<" ";
    // }

    //insert function...type 2
    // vector<int>V={1,2,3,4};
    // vector<int>V2={5,6,7};
    // V.insert(V.begin()+3,V2.begin(),V2.end());
    // for(int c:V){
    //     cout<<c<<" ";
    // }

    //erase function use...type 1
    // vector<int>V={1,2,3,4,5};
    // V.erase(V.begin()+2);
    // for(int c:V){
    //     cout<<c<<" ";
    // }

    //erase function use...type 2
    // vector<int>V={1,2,3,4,5};
    // V.erase(V.begin(),V.begin()+3);
    // for(int c:V){
    //     cout<<c<<" ";
    // }

    // replace function not under vector...type 1
    vector<int>V={1,2,3,4,5,2};
    replace(V.begin(),V.end()-1,2,100);
    for(int c:V){
        cout<<c<<" ";
    }

    //find function not under vector...
    // vector<int>V={1,2,7,4,5,6};
    // auto it=find(V.begin(),V.end(),7); 
    // if(it==V.end()){
    //     cout<<"Not Found";

    // }else{
    //     // cout<<*it;
    //     cout<<"Found";
    // }

}