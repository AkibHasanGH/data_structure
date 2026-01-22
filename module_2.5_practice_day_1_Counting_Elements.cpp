#include<bits/stdc++.h>
using namespace std;
int main(){
    int N;cin>>N;
    int A[1000];
    int count=0;
    for(int i=0;i<N;i++){
        cin>>A[i];
    }
    for(int i=0;i<N;i++){
  
        A[i]=A[i]+1;
       
    }
    int B[1000];
    for(int j=0;j<N;j++){
        int i=j;
        B[j]=A[i]-1;
       
    }
   
     for(int i=0;i<N;i++){
  
        cout<<A[i]<<" ";
       
    }
    
    cout<<endl;
    for(int i=0;i<N;i++){
       
        for(int j=0;j<N;j++){
       if(A[i]==B[j]){
        count++;
       }
    }
    }


    cout<<count;

}
