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
    if(head==NULL){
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
        head==newNode;
        return head;
    }
    struct Node *temp=head;
    while(temp!=NULL){
        temp=temp->next;
    }
    temp->next=newNode;
    newNode->prev=temp;
}

//Insert at a specific position
void insertPosition(int value, int pos){
    if(pos<1){
        printf("Invalid Position!\n");
        return head;
    }
    if(pos==1){
        return insertBeginning(value);
    }
    struct Node *temp=head;
    for(int i=1; i, pos && temp!=NULL;i++){
        temp=temp->next;
    }
    if(temp==NULL){
        printf("Invalid Position!\n");
        return head;
    }
    struct Node *newNode=malloc(sizeof(struct Node));
    if(newNode==NULL){
        printf("memory Allocation Failed!\n");
        return head;
    }
    newNode->data=value;
    newNode->next=temp->next;
    newNode->prev=temp;
    if(temp->next!=NULL){
        temp->next->prev=newNode;
    }
    temp->next=newNode;
    return head;
}