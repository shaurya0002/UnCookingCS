#include <stdio.h>
#include <stdlib.h>
struct Node {
    int data;
    struct Node *left;
    struct Node *right;
    int lthread;
    int rthread;
};
//Creating the node
struct Node* createNode(int value){
    struct Node *newNode = malloc(sizeof(struct Node));
    if(newNode==NULL){
        printf("Memory Allocation Failed!\n");
        exit(1);
    }
    newNode->data=value;
    newNode->left=NULL;
    newNode->right=NULL;
    newNode->lthread=1;
    newNode->rthread=1;
    return newNode;
}

//Insert a node
struct Node* insert(struct Node *root, int value){
    struct Node *parent = NULL;
    struct Node *current = root;
    //Find the current position
}
void inorder(struct Node *root){
    if(root==NULL){
        return;
    }
    struct Node *current = root;
    //Find the leftmost Node
    while(current->lthread==0){
        current=current->left;
    }  
    //Visit Nodes
    while(current!=NULL){
        printf("%d ", current->data);
        //Thread: directly visit successor
        if(current->rthread==1){
            current = current->right;
        }
        //Real child: enter right subtree
        else{
            current=current->right;
            //find the leftmost node in that subtree
            while(current!=NULL && current->lthread==0){
                current=current->left;
            }
        }
    }
}

int main(){}