//AVL tree is a self balancing tree in which the difference of of height between the height of the left and right subtree differ by at most 1.
//it keeps search, insertion, deletion at O(log n) worst case.
//Balance Factor: heigth of left subtree - height of right subtree
//It balances itself through rotations like LL, RR, LR, RL
#include <stdio.h>
#include <stdlib.h>
//Node structure
struct Node{
    int data;
    int height;
    struct Node *left;
    struct Node *right;
};
//find the max between two nodes function
int max(int a, int b){
    return (a>b)?a:b;
}
//getting the height of the AVL tree
int getHeight(struct Node *root){
    if(root==NULL){
        return 0;
    }
    return root->height;
}
int getBalance(struct Node *root){
    if(root==NULL){
        return;
    }
    return getHeight(root->left)-getHeight(root->right);
}
struct Node createNode(int value){
    struct Node *newNode = malloc(sizeof(struct Node));
    if(newNode==NULL){
        printf("Memory allocation failed!\n");
        return;
    }
    newNode->data=value;
    newNode->left=NULL;
    newNode->right=NULL;
    newNode->height=1;
}
void inorder(struct Node *root){
    if(root=NULL){
        return;
    }
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}
