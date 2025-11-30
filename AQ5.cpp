#include <iostream>
#include <unordered_set>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int d) : data(d), next(NULL) {}
};

bool hasCycle(Node* head) {
    unordered_set<Node*> visited;

    while(head != NULL) {
        if(visited.count(head)) return true;
        visited.insert(head);
        head = head->next;
    }
    return false;
}

int main() {
    Node* a = new Node(1);
    Node* b = new Node(2);
    Node* c = new Node(3);
    Node* d = new Node(4);

    a->next = b;
    b->next = c;
    c->next = d;
    d->next = b; 

    cout << (hasCycle(a) ? "true" : "false");
}

