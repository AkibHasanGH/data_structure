#include<bits/stdc++.h>
using namespace std;
int main(){
    int N;cin>>N;
    
    
    // int space_track=0;
    // int colmn_space=N;
    int l=N;
    int h=1;
    for(int i=1;i<=(N/2)+1;i++){
        if(i!=(N/2)+1){
            for(int j=1;j<=l;j++){
        if(j==h){
            
            cout<<"\\";

        }
        else if(j==l){
            cout<<"/";
        }else cout<<" ";
        
        
            
        
        }
        }else{
            for(int i=1;i<(N/2)+1;i++){
                cout<<" ";
            }
            cout<<"X";
        }
        
        l--;
        h++;
        cout<<endl;
        }
        // //half
        
        int g=(N-(N/2))+1;
        int o=N/2;
        
        for(int i=1;i<(N/2)+1;i++){
        
            for(int j=1;j<=g;j++){
        if(j==o){
            
            cout<<"/";

        }
        else if(j==g){
            cout<<"\\";
        }else cout<<" ";
        
        
            
        
        }
        
         g++;
         o--;
         cout<<endl;

        }
        
       

       
        // // cout<<endl;
        


    }

