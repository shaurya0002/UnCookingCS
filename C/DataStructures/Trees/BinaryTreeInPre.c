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

struct Node* createNode(int value){
    struct Node *newNode = malloc(sizeof(struct Node));
    if (newNode==NULL){
        printf("Memory Allocation Failed!\n");
        exit(1);
        newNode->data=value;
        newNode->left=NULL;
        newNode->right=NULL;
    }
}

struct Node* buildTree(int in[], int pre[], int inStart, int inEnd){
    //Base Condition
    if (inStart > inEnd){
        return NULL;
    }
    //Get root from preorder
    int value = pre[preIndex++];
    struct Node *root = createNode(value);
    //Find root in inorder
    int inIndex;
    for(inIndex = inStart; inIndex <= inEnd; inIndex++){
        if(in[inIndex] == value){
            break;
        }
    }
    //create leftsubtree
    root->left = buildTree(in, pre, inStart, inIndex - 1);
    //create rightsubtree
    root->right = buildTree(in, pre, inIndex + 1, inEnd);
    return root;
}

void preOrder(struct Node *root){
    if(root==NULL){
        return;
    }
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

void postOrder(struct Node *root){
    if(root==NULL){
        return;
    }
    postOrder(root->left);
    postOrder(root->right);
    printf("%d ", root->data);
}

void inorder(struct Node *root){
    if(root==NULL){
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}