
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

int findMin(Node* root) {
    while(root->left != NULL)
        root = root->left;

    return root->data;
}

int findMax(Node* root) {
    while(root->right != NULL)
        root = root->right;

    return root->data;
}

int main() {
    Node* root = new Node(50);
    root->left = new Node(30);
    root->right = new Node(70);

    cout << "Minimum: " << findMin(root);
    cout << "\nMaximum: " << findMax(root);

    return 0;
}
