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

Node* insertNode(Node* root, int value) {
    if (root == NULL)
        return new Node(value);
    if (value < root->data)
        root->left = insertNode(root->left, value);
    else
        root->right = insertNode(root->right, value);
    return root;
}

Node* minValueNode(Node* root) {
    while (root && root->left != NULL)
        root = root->left;
    return root;
}

Node* inorderSuccessor(Node* root, int key) {
    Node* successor = NULL;
    Node* current = root;

    while (current != NULL) {
        if (key < current->data) {
            successor = current;
            current = current->left;
        } 
        else if (key > current->data) {
            current = current->right;
        } 
        else {
            break;
        }
    }

    if (current == NULL)
        return NULL;

    if (current->right != NULL)
        return minValueNode(current->right);

    return successor;
}

void inorder(Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = NULL;

    int values[] = {8, 3, 1, 6, 4, 7, 10, 14, 13};
    int n = sizeof(values) / sizeof(values[0]);

    for (int i = 0; i < n; i++)
        root = insertNode(root, values[i]);

    cout << "In-order traversal: ";
    inorder(root);
    cout << endl;

    int key;
    cout << "Enter key to find its In-order Successor: ";
    cin >> key;

    Node* succ = inorderSuccessor(root, key);

    if (succ)
        cout << "Successor of " << key << " is " << succ->data << endl;
    else
        cout << "In-order Successor does not exist." << endl;

    return 0;
}