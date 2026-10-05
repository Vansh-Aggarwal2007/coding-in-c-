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

int main () {
    node* root;

    BSTinsert(root, 10);
    BSTinsert(root, 5);
    BSTinsert(root, 7);
    BSTinsert(root, 12);
    BSTinsert(root, 11);
}