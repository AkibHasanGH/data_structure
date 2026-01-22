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
Node *input_tree()
{
    int val;
    cin >> val;
    if (val == -1)
        return NULL;
    Node *root = new Node(val);

    queue<Node *> q;
    q.push(root);
    while (!q.empty())
    {
        Node *p = q.front();
        q.pop();
        int l, r;
        Node *myleft, *myright;
        cin >> l >> r;
        if (l == -1)
            myleft = NULL;
        else
            myleft = new Node(l);
        if (r == -1)
            myright = NULL;
        else
            myright = new Node(r);
        p->left = myleft;
        p->right = myright;
        if (p->left)
            q.push(p->left);
        if (p->right)
            q.push(p->right);
    }
    return root;
}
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
bool search_val(Node *root, int val)
{
    if (root == NULL)
        return false;
    if (root->val == val)
        return true;
    if(root->val>val){
        bool l=search_val(root->left, val);
        return l;
    }if(root->val<val){
         bool r=search_val(root->right, val);
        return r;
    }

    
}
int main()
{
    Node *root = input_tree();
    // level_order_print(root);
    int val;
    cin >> val;
    if (search_val(root, val))
        cout << "yes" << endl;
    else
        cout << "No" << endl;
}