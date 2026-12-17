//Construction of a binary tree in C using inorder and preorder
//Inorder: Left->Root->Right
//Preorder: Root->Left->Right
#include <stdio.h>
#include <stdlib.h>
struct Node{
    int data;
    struct Node *left;
    struct Node *right;
};

int preIndex = 0;

//Creation of the Node
struct Node* createNode(int value){
    struct Node* newNode = malloc(sizeof(struct Node));
    if(newNode==NULL){
        printf("Memory Allocation Failed!\n");
        exit(1);
    }
    newNode->data=value;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}

//Building of the tree
struct Node* buildTree(){}

//Traversals
//InorderTraversal
void inorder(struct Node *root){
    if(root==NULL){
        return 0;
    }
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}
//PreorderTraversal
void preorder(struct Node *root){
    if(root==NULL){
        return 0;
    }
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}
//PostOrderTraversal
void postorder(struct Node *root){
    if(root==NULL){
        return 0;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

int main(){}