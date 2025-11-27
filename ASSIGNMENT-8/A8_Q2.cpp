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
Node* Rsearch(Node*t, int key){
    if(t==NULL) return NULL;
    if(key==t->data)
        return t;
    else if(key<t->data)
        return Rsearch(t->left, key);
    else
        return Rsearch(t->right, key);
}
Node *Isearch(Node *t, int key){
    while(t!=NULL){
        if (key == t->data) return t;
        else if (key<t->data) t=t->left;
        else t=t->right;
    }
    return t;
}
Node *maximum(Node *t){
    while(t->right!=NULL){
        t = t->right;
    }
    return t;
}
Node *minimum(Node *t){
    while(t->left!=NULL){
        t = t->left;
    }
    return t;
}
Node* inorderSuccessor(Node* root, Node* x) {
    Node* successor = NULL;

    if (x->right != NULL) {
        Node* temp = x->right;
        while (temp->left != NULL)
            temp = temp->left;
        return temp;
    }
    Node* current = root;
    while (current != NULL) {
        if (x->data < current->data) {
            successor = current;   
            current = current->left;
        }
        else if (x->data > current->data) {
            current = current->right;
        }
        else {
            break;
        }
    }

    return successor;
}
Node* inorderPredecessor(Node* root, Node* x) {
    Node* predecessor = NULL;

    if (x->left != NULL) {
        Node* temp = x->left;
        while (temp->right != NULL)
            temp = temp->right;
        return temp;
    }
    Node* current = root;
    while (current != NULL) {
        if (x->data > current->data) {
            predecessor = current; 
            current = current->right;
        }
        else if (x->data < current->data) {
            current = current->left;
        }
        else {
            break;
        }
    }

    return predecessor;
}
int main(){
    int arr[] = {10, 5, 15, 3, 7, 12, 20};
    int n = sizeof(arr) / sizeof(arr[0]);

    Node* root = createBST(arr, n);
    cout<<"Enter an element to search:";
    int k;
    cin>>k;
    Node * r = Rsearch(root, k);
    Node * i = Isearch(root, k);
    Node *M = maximum(root);
    Node *m  = minimum(root);
    Node *inp = inorderPredecessor(root, root->left);
    Node *ins = inorderSuccessor(root, root->left);
    cout<<"Element found = "<<r->data<<endl;
    cout<<"Element found(iterative) = "<<i->data<<endl;
    cout<<"Maximum = "<<M->data<<endl;
    cout<<"Minimum = "<<m->data<<endl;
    cout<<"Inorder predecessor = "<<inp->data<<endl;
    cout<<"Inorder successor = "<<ins->data<<endl;
}
