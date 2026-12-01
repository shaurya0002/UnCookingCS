#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node* InsertBeginning(struct Node *head, int value){
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    if(head == NULL){
        printf("Memory Allocation Failed!\n");
        return head;
    }
    
    newNode->data = value;
    newNode->next = head;
    head = newNode;
    return head;
}

struct Node* InsertEnd(struct Node *head, int value){
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    if(newNode == NULL){
        printf("Memory Allocation Failed!\n");
        return head;
    }
    newNode->data=value;
    newNode->next=NULL;
    if(head == NULL){
        printf("List Empty!\n");
        return newNode;
    }
    struct Node *temp = head;
    while(temp->next != NULL){
        temp=temp->next;
    }
    temp->next=newNode;
    return head;
}

struct Node* InsertPosition(struct Node *head, int value, int pos){
    if(pos < 1){
        printf("Invalid position!\n");
        return head;
    }
    if(pos==1){
        return InsertBeginning(head, value);
    }
    struct Node *temp = head;
    for(int i = 1; i<pos-1 && temp != NULL;i++){
        temp = temp->next;
    }
    if(temp==NULL){
        printf("Invalid Position!\n");
        return head;
    }
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    if(newNode==NULL){
        printf("Memory Allocation Failed!\n");
        return head;
    }
    newNode->data = value;
    newNode->next = temp->next;
    temp->next=newNode;
}

struct Node* DeleteBeginning(struct Node *head){
    if(head==NULL){
        printf("List is empty!\n");
        return NULL;
    }
    struct Node *temp = head;
    head = head->next;
    free(temp);
    return head;
}

struct Node* DeleteEnd(struct Node *head){
    if(head = NULL){
        printf("List is Empty!\n");
        return NULL;
    }
    if(head->next=NULL){
        free(head);
        return NULL;
    }
    struct Node *temp = head;
    while(temp->next->next != NULL){
        temp=temp->next;
    }
    free(temp->next);
    temp->next=NULL;
    return head;
}

struct Node* DeletePosition(struct Node *head, int pos){
    if(pos<1){
        printf("Invalid Position!\n");
        return head;
    }
    if(pos==1){
        return DeleteBeginning(head);
    }
    struct Node *temp = head;
    for(int i = 1; i<pos-1 && temp != NULL; i++){
        temp=temp->next;
    } 
    if (temp == NULL || temp->next == NULL){
        printf("Invalid Position!\n");
        return head;
    }

    struct Node *del = temp->next;
    temp->next = del->next;
    free(del);
    return head;
}
