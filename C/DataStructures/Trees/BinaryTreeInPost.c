//This is the same as inorder and preorder the only thing difference is root in postorder is the last value and also we start contructing the tree from the right subtree then the left subtree
#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};
int postIndex;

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

struct Node* buildTree(int in[], int post[], int inStart, int inEnd){
    //base condition
    if(inStart > inEnd){
        return NULL;
    }
    //get root from the end of the postorder
    int value = post[postIndex--];
    struct Node *root = createNode(value);

    //find the root in Inorder
    int inIndex;
    for(inIndex = inStart; inIndex <= inEnd; inIndex++){
        if(in[inIndex]==value){
            break;
        }
    }
    //Create right subtree first
    root->right= buildTree(in, post, inIndex + 1, inEnd);
    //create left subtree
    root->left= buildTree(in, post, inStart, inIndex-1);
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
    int post[] = {4, 5, 2, 6, 7, 3, 1};
    int n = sizeof(in)/sizeof(in[0]);
    postIndex = n-1;
    struct Node *root = buildTree(in, post, 0, n-1);
    printf("Inorder: ");
    inorder(root);
    printf("\nPreorder: ");
    preOrder(root);
    printf("\nPostorder: ");
    postOrder(root);
    return 0;
}