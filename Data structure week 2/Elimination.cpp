#include <bits/stdc++.h>
using namespace std;

int main() {
    int N;
    cin >> N;
    while (N--) {
        string s;
        cin >> s;
        stack<char> st1, st2;

        for (char c : s) {
            st1.push(c);
        }

        while (!st1.empty()) {
            if (st2.empty()) {
                st2.push(st1.top());
                st1.pop();
            } else {
                char top2 = st2.top();

                
                if (!st1.empty()) {
                    char top1 = st1.top();

                    if (top2 == '0') {
                        if (top1 == '0' || top1 == '1') {
                            st2.push(top1);
                            st1.pop();
                        }
                    } else if (top2 == '1') {
                        if (top1 == '0') {
                            st2.pop();
                            st1.pop();
                        } else {
                            st2.push(top1);
                            st1.pop();
                        }
                    }
                } else {
                    
                    break;
                }
            }
        }

        if (st2.empty()) {
            cout << "YES"<<endl;
        } else {
            cout << "NO"<<endl;
        }
    }
}
