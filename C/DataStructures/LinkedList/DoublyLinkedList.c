#include <stdio.h>
#include <stdlib.h>
struct Node{
    int data;
    struct Node *next;
    struct Node *prev;
};

struct Node *head = NULL;
//Insertion at beginning
void insertBeginning(int value){
    struct Node *newNode = malloc(sizeof(struct Node));
    if(newNode == NULL){
        printf("Memory Allocation Failed!\n");
        return;
    }
    newNode->data=value;
    newNode->next=head;
    newNode->prev=NULL;
    if(head!=NULL){
        head->prev=newNode;
    }
    head=newNode;
}

//Insertion at End
void insertEnd(int value){
    struct Node *newNode = malloc(sizeof(struct Node));
    if(newNode==NULL){
        printf("Memory Allocation Failed!\n");
        return;
    }
    newNode->data=value;
    newNode->next=NULL;
    if(head==NULL){
        newNode->prev=NULL;
        head=newNode;
        return;
    }
    struct Node *temp=head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->next=newNode;
    newNode->prev=temp;
}

//Insert at a specific position
void insertPosition(int value, int pos){
    if(pos<1){
        printf("Invalid Position!\n");
        return;
    }
    if(pos==1){
        return insertBeginning(value);
    }
    struct Node *temp=head;
    for(int i=1; i< pos-1 && temp!=NULL;i++){
        temp=temp->next;
    }
    if(temp==NULL){
        printf("Invalid Position!\n");
        return;
    }
    struct Node *newNode=malloc(sizeof(struct Node));
    if(newNode==NULL){
        printf("memory Allocation Failed!\n");
        return;
    }
    newNode->data=value;
    newNode->next=temp->next;
    newNode->prev=temp;
    if(temp->next!=NULL){
        temp->next->prev=newNode;
    }
    temp->next=newNode;
}

//Deletion at the beginning
void deleteBeginning(){
    if(head==NULL){
        printf("List is Empty!\n");
        return;
    }
    struct Node *temp = head;
    head=head->next;
    if(head!=NULL){
        head->prev=NULL;
    }
    free(temp);
}
//Deletion at the End
void deleteEnd(){
    if(head==NULL){
        printf("List is Empty!\n");
        return;
    }
    struct Node *temp = head;
    if(temp->next==NULL){
        free(temp);
        head=NULL;
        return;
    }
    while(temp->next!=NULL){
        temp=temp->next;
    }
    temp->prev->next=NULL;
    free(temp);
}
//Deletion at Specific Position
void deletePosition(int pos){
    if(pos<1 || head==NULL){
        printf("invalid Position!\n");
        return;
    }
    if(pos==1){
        return deleteBeginning();
    }
    struct Node *temp = head;
    for(int i = 1; i<pos && temp!=NULL;i++){
        temp = temp->next;
    }
    if(temp==NULL){
        printf("Invalid Position!\n");
        return;
    }
    temp->prev->next=temp->next;
    if(temp->next!=NULL){
        temp->next->prev=temp->prev;
    }
    free(temp);
}
//Forward Traversal
void forwardTraversal(){
    struct Node *temp = head;
    printf("Forward: ");
    while(temp!=NULL){
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}
//Backword Traversal
void backwardTraversal(){
    if(head==NULL){
        printf("List is Empty!\n");
        return;
    }
    struct Node *temp = head;
    while(temp->next!=NULL){
        temp = temp->next;
    }
    printf("Backward: ");
    while(temp!=NULL){
        printf("%d ", temp->data);
        temp=temp->prev;
    }
    printf("\n");
}
int main(){
    insertBeginning(20);
    insertBeginning(10);
    insertEnd(30);
    insertEnd(50);
    insertPosition(40, 4);
    forwardTraversal();
    backwardTraversal();
    deleteBeginning();
    deleteEnd();
    deletePosition(2);
    forwardTraversal();
    backwardTraversal();
    return 0;
}