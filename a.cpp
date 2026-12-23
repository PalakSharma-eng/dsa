levelorder(Node *p){
    if(p == NULL)
        return;

    queue<Node*> q;
    q.push(p);

    while(!q.empty()) {
        Node* current = q.front();
        q.pop();

        cout << current->data << " ";

        if(current->left != NULL)
            q.push(current->left);
        if(current->right != NULL)
            q.push(current->right);
    }
}
