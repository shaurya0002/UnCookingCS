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