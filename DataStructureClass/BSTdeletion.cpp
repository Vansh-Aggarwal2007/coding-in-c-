#include <bits/stdc++.h>
using namespace std;

struct node {
    int val;
    node * left;
    node * right;

    node(int data) {
        val = data;
        left = right = NULL;
    }
};

node * BSTinsert(node* root, int key) {
    node * newNode = new node(key);
    if(root == NULL) 
        return newNode;
    if(key < root->val)
        root->left = BSTinsert(root->left, key);
    else if(key > root->val)
        root->right = BSTinsert(root->right, key);

    return root;
}

void inorderRecursive(node* root) {
    if (root == nullptr) {
        return;
    }

    inorderRecursive(root->left);  
    std::cout << root->data << " ";
    inorderRecursive(root->right); 
}

node* findMin (node * root ) {
    while(root ->left != NULL)
        root = root ->left;
    return root;
}

node * deleteNode(node* root, int key) {
    if (key > root ->val)
        root ->right = deleteNode(root ->right, key);
    else if(key < root ->val)
        root ->left = deleteNode(root ->left, key);
    else {
        if(root ->left == NULL) {
            node* temp = root -> right;
            delete root;
            return temp;
        }
        if(root ->right == NULL) {
            node* temp = root ->left;
            delete root;
            return temp;
        }
        node * successor = findMin(root ->right);
        root ->val = successor ->val;
        root ->right = deleteNode(root ->right, successor ->val);
        return root;
    }
}

int main () {
    node* root;

}