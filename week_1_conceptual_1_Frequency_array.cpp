#include<bits/stdc++.h>
using namespace std;
int main(){
    int N,M;cin>>N>>M;
    int A[100000];
    for(int i=1;i<=N;i++){
        cin>>A[i];
    }
    //  for(int i=1;i<N;i++){
    //     cout<<A[i]<<" ";
    // }
    int fre[100000]={0};
    //  fre[A[i]]++;
   
    
     for(int j=1;j<=M;j++){
       for(int i=1;i<=N;i++){
           if(A[i]==j){
                int m=A[i];
         fre[m]++;
             }
            
        }
        
     }
      for(int j=1;j<=M;j++){
        cout<<fre[j]<<endl;
    }
    

}
