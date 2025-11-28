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

Node* findMinIterative(Node* root) {
    if (root == NULL)
        return NULL;

    while (root->left != NULL)
        root = root->left;

    return root;
}

Node* findMinRecursive(Node* root) {
    if (root == NULL)
        return NULL;

    if (root->left == NULL)
        return root;

    return findMinRecursive(root->left);
}

int main() {
    Node* root = NULL;

    int values[] = {8, 3, 1, 6, 4, 7, 10, 14, 13};
    int n = sizeof(values) / sizeof(values[0]);

    for (int i = 0; i < n; i++)
        root = insert(root, values[i]);

    Node* min1 = findMinIterative(root);
    cout << "Minimum (Iterative): " << min1->data << endl;

    Node* min2 = findMinRecursive(root);
    cout << "Minimum (Recursive): " << min2->data << endl;

    return 0;
}