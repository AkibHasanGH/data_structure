#include<bits/stdc++.h>
using namespace std;
void fun(int* &p){
    int y=12;
    p=&y;
    // *p=100;
    cout<<*p<<endl;
}
int main(){
    int x=10;
    int* p=&x;
    fun(p);          //pointer er reference pathano
    cout<<*p<<endl; //jate oikhane change korle main
                    //main function theke pete pari
}