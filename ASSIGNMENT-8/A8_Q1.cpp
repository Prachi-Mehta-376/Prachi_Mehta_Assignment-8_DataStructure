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
    if (root == NULL) {
        return new Node(value);
    }

    if (value < root->data) {
        root->left = insertNode(root->left, value);
    } else {
        root->right = insertNode(root->right, value);
    }

    return root;
}

Node* createBST(int arr[], int n) {
    Node* root = NULL;

    for (int i = 0; i < n; i++) {
        root = insertNode(root, arr[i]);
    }

    return root;
}

void inorder(Node* root) {
    if (root == NULL) return;
    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}
void preorder(Node* root) {
    if (root == NULL) return;
    cout << root->data << " ";
    preorder(root->left);
    preorder(root->right);
}
void postorder(Node* root) {
    if (root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    cout << root->data << " ";
}

int main() {
    int arr[] = {10, 5, 15, 3, 7, 12, 20};
    int n = sizeof(arr) / sizeof(arr[0]);

    Node* root = createBST(arr, n);

    cout << "Inorder traversal of BST: ";
    inorder(root);
    cout<<endl;
    cout << "Preorder traversal of BST: ";
    preorder(root);
    cout<<endl;
    cout << "Postorder traversal of BST: ";
    postorder(root);

    return 0;
}
