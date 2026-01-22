#include <bits/stdc++.h>
using namespace std;

void insert_heap(vector<int>&v,int val){
    
  v.push_back(val);
  
  int cu=v.size()-1;
  while(cu!=0){
     int pa=(cu-1)/2;
  if(v[cu]>v[pa]){
    swap(v[cu],v[pa]);
     
  }else{
    break;
  }
 cu=pa;
  }
}
void print_heap(vector<int>&v){
    for(auto val:v){
    cout<<val<<" ";
 }
 cout<<endl;
}
void delete_heap(vector<int>&v){
  int idx=0;
    v[0]=v.back();
      if(v.size()!=1)v.pop_back();
  
    
    while(true){
       int lc=(idx*2)+1;
    int rc=(idx*2)+2;
      if(lc<v.size()&&rc<v.size()){
        if(v[idx]<v[lc]&&v[lc]>v[rc]){
      swap(v[idx],v[lc]);
      idx=lc;
    } 
     else  if(v[idx]<v[rc]&&v[rc]>v[lc]){
      swap(v[idx],v[rc]);
      idx=rc;
    }else{
      break;
    }
    
      }else if(lc<v.size()){
          if(v[idx]<v[lc]){
      swap(v[idx],v[lc]);
      idx=lc;
    }else{
      break;
    }
      }else if(rc<v.size()){
          if(v[idx]<v[lc]){
      swap(v[idx],v[lc]);
      idx=lc;
    }else{
      break;
    }
      }
        
   
   
     
    
    
     

    }
   
  
    cout<<endl;
    
}

int main()
{
  int n;cin>>n;
  vector<int> v;
  
  for(int i=0;i<n;i++){
    // cin>>v[i];
      int val;cin>>val;
    insert_heap(v,val);
  } 
  
 delete_heap(v);
print_heap(v);
}