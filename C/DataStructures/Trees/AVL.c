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
//Find min
struct Node* findMin(struct Node *root){
    while(root->left!=NULL){
        root = root->left;
    }
    return root;
}
//getting the height of the AVL tree
int getHeight(struct Node *root){
    if(root==NULL){
        return 0;
    }
    return root->height;
}
//Getting the balance factor
int getBalance(struct Node *root){
    if(root==NULL){
        return 0;
    }
    return getHeight(root->left)-getHeight(root->right);
}
//Node Creation
struct Node* createNode(int value){
    struct Node *newNode = malloc(sizeof(struct Node));
    if(newNode==NULL){
        printf("Memory allocation failed!\n");
        exit(1);
    }
    newNode->data=value;
    newNode->left=NULL;
    newNode->right=NULL;
    newNode->height=1;
    return newNode;
}

//Right Rotation
struct Node* rightRotate(struct Node *y){
    struct Node *x = y->left;
    struct Node *z = x->right;
    x->right=y;
    y->left=z;

    y->height=1 + max(getHeight(y->left), getHeight(y->right));
    x->height=1 + max(getHeight(x->left), getHeight(x->right));
    return x;
}

//Left Rotation
struct Node* leftRotate(struct Node *x){
    struct Node *y = x->right;
    struct Node *z = y->left;
    y->left=x;
    x->right=z;

    x->height = 1 + max(getHeight(x->left),getHeight(x->right));
    y->height = 1 + max(getHeight(y->left),getHeight(y->right));
    return y;
}
//AVL Insertions
struct Node* insertAVL(struct Node *root, int key){
    //Normal BST like insertion
    if(root==NULL){
        return createNode(key);
    }
    if(key < root->data){
        root->left = insertAVL(root->left, key);
    }
    else if(key > root->data){
        root->right = insertAVL(root->right, key);
    }
    else{
        return root;
    }
    //Height updation
    root->height = 1 + max(getHeight(root->left), getHeight(root->right));
    //Balance Factor
    int balance = getBalance(root);

    //LL CASE
    if(balance > 1 && key < root->left->data){
        return rightRotate(root);
    }

    //RR CASE
    if(balance < -1 && key > root->right->data){
        return leftRotate(root);
    }

    //LR CASE
    if(balance > 1 && key > root->left->data){
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    //RL CASE
    if(balance < -1 && key < root->right->data){
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }
    return root;
}

//AVL Deletion function
struct Node* deleteAVL(struct Node *root, int key){
    //STEP 1: Normal Bst searching
    if(root==NULL){
        return root;
    }
    if(key < root->data){
        root->left = deleteAVL(root->left, key);
    }
    else if(key > root->data){
        root->right = deleteAVL(root->right, key);
    }
    else{
        //STEP 2: Node with zero or one child
        if(root->left == NULL || root->right == NULL){
            struct Node *temp;
            if(root->left!=NULL){
                temp = root->left;
            }
            else{
                temp = root->right;
            }
            if(temp==NULL){
                free(root);
                return NULL;
            }
            else{
                struct Node *oldRoot = root;
                root =  temp;
                free(oldRoot);
            }
        }
        //STEP 3: Node with two Children
        else{
            struct Node *temp = findMin(root->right);
            root->data = temp->data;
            root->right = deleteAVL(root->right, temp->data);
        }
    }
    //If tree became empty
    if(root==NULL){
        return root;
    }
    //STEP 4: Update the Height
    root->height = 1 + max(getHeight(root->left), getHeight(root->right));

    //STEP 5: Get the balance Factor
    int balance = getBalance(root);
    
    //STEP 6: Rotation Cases
    //LL Rotation
    if(balance > 1 && getBalance(root->left) >= 0){
        return rightRotate(root);
    }

    //LR Rotation
    if(balance > 1 && getBalance(root->left) < 0){
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    //RR Rotation
    if(balance < -1 && getBalance(root->right) <= 0){
        return leftRotate(root);
    }

    //RL Rotation
    if(balance < -1 && getBalance(root->right) > 0){
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }
    return root;
}

//Inorder Traversal of AVL tree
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
    root=insertAVL(root, 10);
    root=insertAVL(root, 20);
    root=insertAVL(root, 30);
    root=insertAVL(root, 40);
    root=insertAVL(root, 50);
    root=insertAVL(root, 25);

    printf("Inorder Traversal: ");
    inorder(root);

    root = deleteAVL(root, 30);
    printf("\nAfter Deletion: ");
    inorder(root);
    return 0;
}