//Binary Search tree is a datastructure where each node has at most two childrens and follows a strict ordering rule for fast insertion deletion and search
//All values in the left subtree of a node are smaller than the node.
//All values in the right subtree of a node are greater than the node.
//Both left and right subtrees must also follow the BST property.
//Every BST is a Binary Tree, but every Binary Tree is not a BST.

#include<stdio.h>
#include<stdlib.h>
struct Node{
    int data;
    struct Node *left;
    struct Node *right;
};

//Creation of the node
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

//Insertion of a Node in BST
struct Node* insert(struct Node *root, int value){
    if(root==NULL){
        return createNode(value);
    }
    if(value<root->data){
        root->left=insert(root->left, value);   
    }
    else if(value > root->data){
        root->right=insert(root->right, value);
    }
    return root;
}

//Find Minimum
struct Node *findMin(struct Node *root){
    while(root->left!=NULL){
        root=root->left;
    }
    return root;
}

//Deletion in BST
struct Node *delNode(struct Node *root, int key){
    if(root==NULL){
        return NULL;
    }
    if(key < root->data){
        root->left = delNode(root->left, key);
    }
    else if(key > root->data){
        root->right = delNode(root->right, key);
    }
    else{
        //case 1: No Child
        if(root->left==NULL && root->right==NULL){
            free(root);
            return NULL;
        }
        //case 2: only right child
        else if(root->left==NULL){
            struct Node *temp = root->right;
            free(root);
            return temp;
        }
        //case 3: only left child
        else if(root->right==NULL){
            struct Node *temp = root->left;
            free(root);
            return temp;
        }
        //case 4: two child
        struct Node *temp = findMin(root->right);
        root->data = temp->data;
        root->right = delNode(root->right, temp->data); 
    }
    return root;
}

//Searching in BST
int search(struct Node *root, int key){
    if(root==NULL){
        return 0;
    }
    if(root->data==key){
        return 1;
    }
    if(key < root->data){
        return search(root->left, key);
    }
    else{
        return search(root->right, key);
    }
}

//Inorder Traversal
void inorder(struct Node *root){
    if(root==NULL){
        return;
    }
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

int main(){
    struct Node *root = NULL;

    root=insert(root,50);
    root=insert(root, 30);
    root=insert(root,70);
    root=insert(root, 20);
    root=insert(root,40);
    root=insert(root,60);
    root=insert(root,80);

    printf("Inorder Traversal: ");
    inorder(root);

    int key = 60;

    root=delNode(root,60);
    printf("After Deletion: ");
    inorder(root);

    if(search(root, key)){
        printf("\nElement Found!");
    }
    else{
        printf("\nElement not Found!");
    }
    return 0;
}