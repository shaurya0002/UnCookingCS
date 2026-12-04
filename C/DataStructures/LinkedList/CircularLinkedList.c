#include <stdio.h>
#include <stdlib.h>
struct Node{
    int data;
    struct Node *next;
};
struct Node *head = NULL;
//Insert at Beginning
void insertBeginning(int value){
    struct Node *newNode = malloc(sizeof(struct Node));
    if(newNode==NULL){
        printf("Memory Allocation Failed!\n");
        return;
    }
    newNode->data=value;
    if(head==NULL){
        head=newNode;
        newNode->next=head;
        return;
    }
    struct Node *temp=head;
    while(temp->next!=head){
        temp=temp->next;
    }
    newNode->next=head;
    temp->next=newNode;
    head=newNode;
}

//Insert at End
void insertEnd(int value){
    struct Node *newNode = malloc(sizeof(struct Node));
    if(newNode==NULL){
        printf("Memory Allocation Failed!\n");
        return;
    }
    newNode->data=value;
    if(head==NULL){
        head=newNode;
        newNode->next=head;
        return;
    }
    struct Node *temp = head;
    while(temp->next!=head){
        temp=temp->next;
    }
    temp->next=newNode;
    newNode->next=head;
}

//Insert at Position
void insertPosition(int value, int pos){
    if(pos<1){
        printf("Invalid Position!\n");
        return;
    }
    if(pos==1){
        insertBeginning(value);
        return;
    }
    if(head==NULL){
        printf("Invalid Position!\n");
        return;
    }
    struct Node *temp = head;
    for(int i = 1; i < pos-1 && temp->next!=head; i++){
        temp=temp->next;
    }
    if(temp->next==head && pos > 2){
        printf("invalid Position!\n");
        return;
    }
    struct Node *newNode = malloc(sizeof(struct Node));
    if(newNode==NULL){
        printf("Memory allocation failed!\n");
        return;
    }
    newNode->data=value;
    newNode->next=temp->next;
    temp->next=newNode;
}

//Delete beginning
void deleteBeginning(){}

//Delete End
void deleteEnd(){}

//Delete Position
void deletePosition(){}