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
    }
    newNode->data=value;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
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
    preOrder(root->left);
    preOrder(root->right);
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
        return;
    }
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int main(){
    int in[] = {4, 2, 5, 1, 6, 3, 7};
    int pre[] = {1, 2, 4, 5, 3, 6, 7};

    int n = sizeof(in)/sizeof(in[0]);
    struct Node *root = buildTree(in, pre, 0, n-1);
    printf("Constructed tree is below: \n");
    printf("Inorder: ");
    inorder(root);
    printf("\nPreorder: ");
    preOrder(root);
    printf("\nPostorder: ");
    postOrder(root);

    return 0;
}