#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

#define MAX 3
#define T 2;
struct Node {
    int keys[MAX];
    struct Node *child[MAX + 1];
    int n;
    int leaf;
};

struct Node* createNode(int leaf){
    struct Node *newNode = malloc(sizeof(struct Node));
    newNode->n = 0;
    newNode->leaf = leaf;
    for(int i = 0; i < 4; i++){
        newNode->child[i] = NULL;
    }
    return newNode;
}

struct Node* search(struct Node *root, int value){
    if(root==NULL){
        return NULL;
    }
    int i = 0;
    //Find the first key >=value
    while(i < root->n && value > root->keys[i]){
        i++;
    }
    //Check whether they exists
    if(i < root->n && value == root->keys[i]){
        return root;
    }
    //If leaf value doesnt exists
    if(root->leaf==1){
        return NULL;
    }
    //Search the appropriate child
    return search(root->child[i], value);
}

void insertIntoLeaf(struct Node *root, int value){
    int i = root->n-1;
    while(i >= 0 && value < root->keys[i]){
        root->keys[i+1] = root->keys[i];
        i--;
    }
    root->keys[i+1] = value;
    root->n++;
}

void splitChild(struct Node *parent, int i){
    struct Node *full = parent->child[i];
    //create a new Node
    struct Node *newNode = createNode(full->leaf);
    //New Node receives the right-side key
    newNode->keys[0] = full->keys[2];
    newNode->n = 1;
}