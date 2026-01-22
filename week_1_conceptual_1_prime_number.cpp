#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;cin>>t;
    for(int i=0;i<t;i++){

        int flag=1;
     int n;cin>>n;
     for(int i=2;i<=sqrt(n);i++){//complexity 10000 sec theke 1 sec a convert
        if(n%i==0){
            flag=0;
            break;
            
        }
     }  
     if(flag==1){
        cout<<"prime"<<endl;
     }else cout<<"NO"<<endl;

    }
}