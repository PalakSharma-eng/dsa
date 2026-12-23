
#include <iostream>
using namespace std;

struct Node {
    Node* child[26] = {};
    bool end = false;
};

Node* root = new Node();

void insert(string s) {
    Node* p = root;
    for (char c : s) {
        int i = c - 'a';
        if (!p->child[i])
            p->child[i] = new Node();
        p = p->child[i];
    }
    p->end = true;
}

bool search(string s) {
    Node* p = root;
    for (char c : s) {
        int i = c - 'a';
        if (!p->child[i]) return false;
        p = p->child[i];
    }
    return p->end;
}

bool prefixSearch(string s) {
    Node* p = root;
    for (char c : s) {
        int i = c - 'a';
        if (!p->child[i]) return false;
        p = p->child[i];
    }
    return true;
}

int main() {
    insert("apple");
    insert("app");
    insert("bat");

    cout << "Search apple: "
         << (search("apple") ? "Found" : "Not Found");

    cout << "\nSearch cat: "
         << (search("cat") ? "Found" : "Not Found");

    cout << "\nPrefix app: "
         << (prefixSearch("app") ? "Found" : "Not Found");

    cout << "\nPrefix xyz: "
         << (prefixSearch("xyz") ? "Found" : "Not Found");

    return 0;
}

