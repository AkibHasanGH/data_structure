#include <bits/stdc++.h>
using namespace std;
class Node
{
public:
    int val;
    Node *left;

    Node *right;
    Node(int val)
    {
        this->val = val;
        this->left = NULL;
        this->right = NULL;
    }
};
void level_order_print(Node *root)
{

    queue<Node *> q;
    if (root)
        q.push(root);
    while (!q.empty())
    {
        Node *p = q.front();
        q.pop();
        cout << p->val << " ";
        if (p->left)
            q.push(p->left);
        if (p->right)
            q.push(p->right);
    }
}

int main()
{
  int n;cin>>n;
  vector<int> v(n);
  
  for(int i=0;i<n;i++){
    cin>>v[i];
  } int val;cin>>val;
  v.push_back(val);
  
  int cu=v.size()-1;
  while(cu!=0){
     int pa=(cu-1)/2;
  if(v[cu]<v[pa]){
    swap(v[cu],v[pa]);
     
  }else{
    break;
  }
 cu=pa;
  }
 cout<<cu<<endl;
 for(auto val:v){
    cout<<val<<" ";
 }
  
   
}