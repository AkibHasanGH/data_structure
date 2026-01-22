#include <bits/stdc++.h>
using namespace std;

class Node {
public:
    int V;
    Node* next;
    Node(int V) {
        this->V = V;
        this->next = nullptr;
    }
};

void insert_at_tail(Node*& head, Node*& tail, int V) {
    Node* newnode = new Node(V);
    if (head == nullptr && tail == nullptr) {
        head = tail = newnode;
        return;
    }
    tail->next = newnode;
    tail = newnode;
}

void insert_at_head(Node*& head, Node*& tail, int V) {
    Node* newnode = new Node(V);
    if (head == nullptr && tail == nullptr) {
        head = tail = newnode;
        return;
    }
    newnode->next = head;
    head = newnode;
}

void delete_head(Node*& head, Node*& tail) {
    if (head == nullptr) {
        return;
    }
    Node* del = head;
    head = head->next;
    if (head == nullptr) {
        tail = nullptr;
     } // If list becomes empty
    delete del;
}

void delete_tail(Node*& head, Node*& tail) {
    if (head == nullptr) return;
    if (head == tail) {
        delete head;
        head = tail = nullptr;
        return;
    }
    Node* temp = head;
    while (temp->next != tail) {
        temp = temp->next;
    }
    delete tail;
    tail = temp;
    tail->next = nullptr;
}

void delete_at_position(Node*& head, Node*& tail, int pos) {
    if (pos == 0) {
        delete_head(head, tail);
    } else {
        Node* temp = head;
        for (int i = 0; i < pos - 1; i++) {
            temp = temp->next;
        }
        Node* del = temp->next;
        temp->next = del->next;
        if (del == tail) tail = temp;
        delete del;
    }
}

int size_linked_list(Node* head) {
    int cnt = 0;
    while (head != nullptr) {
        cnt++;
        head = head->next;
    }
    return cnt;
}

void print_link_list(Node* head) {
    while (head != nullptr) {
        cout << head->V << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    Node* head = nullptr;
    Node* tail = nullptr;

    int Q;
    cin >> Q;
    while (Q--) {
        int X, V;
        cin >> X >> V;
        int sz = size_linked_list(head);

        if (X == 1) {
            insert_at_tail(head, tail, V);
        } else if (X == 0) {
            insert_at_head(head, tail, V);
        } else if (X == 2) {
            if (V >= sz) {
                // not valid index
                print_link_list(head);
                continue;
            } else {
                delete_at_position(head, tail, V);
            }
        }

        print_link_list(head);
    }

    return 0;
}
