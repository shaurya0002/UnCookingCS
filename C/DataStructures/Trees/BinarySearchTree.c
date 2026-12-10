//Binary Search tree is a datastructure where each node has at most two childrens and follows a strict ordering rule for fast insertion deletion and search
#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *left;
    struct Node *right;
};

//Creation of nodes
struct Node* createNode(int value){
    struct Node *newNode = malloc(sizeof(struct Node));
    if(newNode==NULL){
        printf("Memory Allocation Failed!\n");
        exit(1);
    }
    newNode->data=value;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}

//Traversal of the tree
//Inorder Traversal: Left->Root->Right
void inorder(struct Node *root){
    if(root==NULL){
        return;
    }
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}
//Preorder Traversal: Root->Left->Right
void preorder(struct Node *root){
    if(root==NULL){
        return;
    }
    printf("%d ", root->data);
    inorder(root->left);
    inorder(root->right);
}
//Postorder Traversal: Left->Right->Root
void postorder(struct Node *root){
    if(root==NULL){
        return;
    }
    inorder(root->left);
    inorder(root->right);
    printf("%d ", root->data);
}
int main(){
    struct Node *root = createNode(10);
    root->left=createNode(20);
    root->right=createNode(30);

    root->left->left=createNode(40);
    root->left->right=createNode(50);

    printf("Inorder Traversal: ");
    inorder(root);
    printf("\nPreorder Traversal: ");
    preorder(root);
    printf("\nPostorder Traversal: ");
    postorder(root);
    return 0;
}
