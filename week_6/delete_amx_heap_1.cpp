#include <bits/stdc++.h>
using namespace std;

void insert_heap(vector<int> &v, int val)
{

    v.push_back(val);

    int cu = v.size() - 1;
    while (cu != 0)
    {
        int pa = (cu - 1) / 2;
        if (v[cu] > v[pa])
        {
            swap(v[cu], v[pa]);
        }
        else
        {
            break;
        }
        cu = pa;
    }
}
void print_heap(vector<int> &v)
{
    for (auto val : v)
    {
        cout << val << " ";
    }
    cout << endl;
}
void delete_heap(vector<int> &v)
{
    int idx = 0;
    v[0] = v.back();
    if (v.size() != 1)
        v.pop_back();

    while (true)
    {
        int lc=(idx*2)+1;
        int rc=(idx*2)+2;
        int lv=INT_MIN;int rv=INT_MIN;
        if(lc<v.size()){
            int lv=v[lc];
        }
        if(rc<v.size()){
            int rv=v[rc];
        }
           if(v[idx]<lv&&lv>rv){
      swap(v[idx],lv);
      idx=lc;
    }
     else if(v[idx]<rv&&rv>lv){
      swap(v[idx],v[rc]);
      idx=rc;
    }else{
        break;
    }
    
    
    }

    cout << endl;
}

int main()
{
    int n;
    cin >> n;
    vector<int> v;

    for (int i = 0; i < n; i++)
    {
        // cin>>v[i];
        int val;
        cin >> val;
        insert_heap(v, val);
    }

    delete_heap(v);
    print_heap(v);
}