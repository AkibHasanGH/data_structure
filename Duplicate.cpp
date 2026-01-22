#include<bits/stdc++.h>
using namespace std;
int main(){
   int N;cin>>N;
   int A[100000];
   for(int i=0;i<N;i++){
    cin>>A[i];
   }
   sort(A,A+N);
   int flag=0;
   for(int i=0;i<N-1;i++){
    if(A[i]==A[i+1]){
        flag=1;
    }
   }
   if(flag==1){
    cout<<"YES"<<endl;
   }else{
    cout<<"NO"<<endl;
   }
}