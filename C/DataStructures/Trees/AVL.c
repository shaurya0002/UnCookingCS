#include <stdio.h>
#include <stdlib.h>
struct Node{
    int data;
    int height;
    struct Node *left;
    struct Node *right;
};

int max(int a, int b){
    return (a>b)?a:b;
}

int getHeight(struct Node *root){
    if(root==NULL){
        return 0;
    }
    return root->height;
}

int getBalance(struct Node *root){
    if(root==NULL){
        return 0;
    }
    return getHeight(root->left)-getHeight(root->right);
}

struct Node* createNode(int value){
    struct Node *newNode = malloc(sizeof(struct Node));
    if(newNode==NULL){
        printf("Memory Allocation Failed!\n");
        return;
    }
    newNode->data=value;
    newNode->left=NULL;
    newNode->right=NULL;
    newNode->height=1;
    return newNode;
}

void inorder(struct Node *root){
    if(root==NULL){
        return;
    }
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}