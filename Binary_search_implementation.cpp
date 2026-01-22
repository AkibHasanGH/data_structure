#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;cin>>n;
    int a[n];
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    sort(a,a+n);// q(nlogn)
    int val;
    cin>>val;
    int flag=0;
    // for(int i=0;i<n;i++){ //changable q(n)
    //     if(a[i]==val){
    //         flag=1;
    //     }
    // }
    int l=0,r=n-1;
    while(l<=r){  //q(logN) binary search 
        int mid=(l+r)/2;
        if(a[mid]==val){
            flag=1;
            break;
        }else if(val<a[mid]){
            r=mid-1;
        }else if(val>a[mid]){
            l=mid+1;
        }
    }
    if(flag==1){
        cout<<"found"<<endl;
    }else{
        cout<<"not found"<<endl;
    }
} //ai code better hobe linear search
 

//1)jodi array/vector sort kora thake 
//tobe binaray search apply kora lagbe
//2)sort na kora thakle age linear search othoba sort kore
// binary search apply
