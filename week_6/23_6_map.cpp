#include<bits/stdc++.h>
using namespace std;

int main(){
  map<string,int>mp;
    int fre[100];
    fre[5]=10;
    cout<<fre[5]<<endl;
    //insert map mp[key]=val; insert print uvoi n songkhot er kjonno NlogN
    mp["tamim"]=2;
     mp["mamim"]=3;
      mp["jamim"]=4;
    cout<<mp["tamim"]<<endl;
    
    for(auto it=mp.begin();it!=mp.end();it++){  //logn
        cout<<it->first<<" "<<it->second<<endl;
    }
    mp["hamim"]=0;
   if(mp.count("hamim")){
    cout<<"ace"<<endl;
   }else{
    cout<<"Nei"<<endl;
   }
}