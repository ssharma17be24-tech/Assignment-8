#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    Node(int value) {
        data = value;
        left = right = NULL;
    }
};

Node* insert(Node* root, int value) {
    if (root == NULL)
        return new Node(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else
        root->right = insert(root->right, value);

    return root;
}

Node* findMaxIterative(Node* root) {
    if (root == NULL)
        return NULL;

    while (root->right != NULL)
        root = root->right;

    return root;
}

Node* findMaxRecursive(Node* root) {
    if (root == NULL)
        return NULL;

    if (root->right == NULL)
        return root;

    return findMaxRecursive(root->right);
}

int main() {
    Node* root = NULL;

    int values[] = {8, 3, 1, 6, 4, 7, 10, 14, 13};
    int n = sizeof(values) / sizeof(values[0]);

    for (int i = 0; i < n; i++)
        root = insert(root, values[i]);

    Node* max1 = findMaxIterative(root);
    cout << "Maximum (Iterative): " << max1->data << endl;

    Node* max2 = findMaxRecursive(root);
    cout << "Maximum (Recursive): " << max2->data << endl;

    return 0;
}
