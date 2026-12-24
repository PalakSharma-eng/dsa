
#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *left, *right;

    Node(int val) {
        data = val;
        left = right = NULL;
    }
};

int main() {
    Node* root = new Node(10);
    root->left = new Node(20);
    root->right = new Node(30);

    cout << "Root: " << root->data;
    cout << "\nLeft: " << root->left->data;
    cout << "\nRight: " << root->right->data;

    return 0;
}
