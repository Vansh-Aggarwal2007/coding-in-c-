#include <iostream>
#include <string>
using namespace std;

struct node {
    node * child [26] = {NULL};
    bool isEnd = false;
};
node * root = new node();

void insert (string word) {
    node * temp = root ;
    for(char ch : word) {
        int i = ch - 'a';
        if (!temp -> child[i])
            temp ->child[i] = new node();
        temp = temp -> child[i];
    }
    temp -> isEnd = true;
}

node * walk (string s) {
    node * temp = root;
    for (char ch : s) {
        temp = temp -> child[ch-'a'];
        if(!temp)
            return NULL;
    }
    return temp;
}

bool search (string word) {
    node * temp = walk(word);
    return temp && temp -> isEnd;
}

bool prefix_search (string prefix) {
    return walk(prefix) != NULL;
}