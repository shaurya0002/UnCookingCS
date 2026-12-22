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
    //Find the correct position
    while(current!=NULL){
        parent=current;

        if(value==current->data){
            printf("Duplicate value not allowed!\n");
            return root;
        }
        if(value < current->data){
            if(current->lthread==0)
            current=current->left;
            else
            break;
            }
            else {
                if(current->rthread==0)
                current=current->right;
                else
                break;
            }
        }
        struct Node *newNode = createNode(value);
        //first Node
        if(parent==NULL){
            root=newNode;
        }
        //insert as left child
        else if(value < parent->data){
            newNode->left=parent->left;
            newNode->right=parent;

            parent->lthread=0;
            parent->left=newNode;
        }
        //Insert as right child
        else{
            newNode->right=parent->right;
            newNode->left=parent;
            parent->lthread=0;
            parent->right=newNode;
        }
        return root;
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

int main(){
    struct Node *root = NULL;
    root= insert(root, 40);
    root= insert(root, 20);
    root= insert(root, 10);
    root= insert(root, 30);
    root= insert(root, 50);

    printf("Inorder Traversal: ");
    inorder(root);
    return 0;
}