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

Node* searchRecursive(Node* root, int key) {
    if (root == NULL || root->data == key)
        return root;

    if (key < root->data)
        return searchRecursive(root->left, key);
    else
        return searchRecursive(root->right, key);
}

Node* searchIterative(Node* root, int key) {
    Node* current = root;

    while (current != NULL) {
        if (current->data == key)
            return current;

        if (key < current->data)
            current = current->left;
        else
            current = current->right;
    }
    return NULL;
}

int main() {
    Node* root = NULL;

    int values[] = {8, 3, 1, 6, 4, 7, 10, 14, 13};
    int n = sizeof(values) / sizeof(values[0]);

    for (int i = 0; i < n; i++)
        root = insert(root, values[i]);

    int key;
    cout << "Enter key to search: ";
    cin >> key;

    Node* result1 = searchRecursive(root, key);
    if (result1)
        cout << "Recursive: Key found!" << endl;
    else
        cout << "Recursive: Key NOT found!" << endl;

    Node* result2 = searchIterative(root, key);
    if (result2)
        cout << "Iterative: Key found!" << endl;
    else
        cout << "Iterative: Key NOT found!" << endl;

    return 0;
}
