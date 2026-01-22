#include<bits/stdc++.h>
using namespace std;
int main(){
int n;cin>>n;
// for(int i=1;i<=n;i*=2){//log2(n) complexity log(N) 
//     cout<<i<<endl;
// }
for(int i=1;i*i<n;i++){//sqrt(N) complexity
    cout<<i<<endl;
}


}