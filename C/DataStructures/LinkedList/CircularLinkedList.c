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
void deleteBeginning(){
    if(head==NULL){
        printf("List is empty!\n");
        return;
    }
    if(head->next==head){
        free(head);
        head=NULL;
        return;
    }
    struct Node *temp = head;
    while(temp->next!=head){
        temp=temp->next;
    }
    struct Node *delNode = head;
    head=head->next;
    free(delNode);
    temp->next=head;
}

//Delete End
void deleteEnd(){
    if(head==NULL){
        printf("List is empty!\n");
        return;
    }
    if(head->next==head){
        free(head);
        head=NULL;
        return;
    }
    struct Node *temp = head;
    while(temp->next->next!=head){
        temp=temp->next;
    }
    struct Node *delNode = temp->next;
    temp->next=head;
    free(delNode);
}

//Delete Position
void deletePosition(int pos){
    if(pos<1){
        printf("Invalid Position!\n");
        return;
    }
    if(pos==1){
        deleteBeginning();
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
    if(temp->next==head){
        printf("Invalid Position!\n");
        return;
    }
    struct Node *delNode = temp->next;
    temp->next=delNode->next;
    free(delNode);
}

//display/traversal
void traversal(){
    if(head==NULL){
        printf("List is empty!\n");
        return;
    }
    struct Node *temp = head;
    do{
        printf("%d -> ", temp->data);
        temp=temp->next;
    }while(temp!=head);
    printf("HEAD\n");
}

int main(){
    int choice, value, pos;
    while(1){
        printf("=====CIRCULAR LINKED LIST=====\n");
        printf("1. Display\n");
        printf("2.Insert at Beginning\n");
        printf("3. Insert at End\n");
        printf("4.Insert at Position\n");
        printf("5. Delete at Beginning\n");
        printf("6. Delete at End\n");
        printf("7. Delete at Position\n");
        printf("8. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch(choice){
            case 1:
            traversal();
            break;

            case 2:
            printf("Enter a value to insert at the beginning: ");
            scanf("%d", &value);
            insertBeginning(value);
            break;

            case 3:
            printf("Enter a value to insert at the end: ");
            scanf("%d", &value);
            insertEnd(value);
            break;

            case 4:
            printf("Enter the value and the position: ");
            scanf("%d %d", &value, &pos);
            insertPosition(value, pos);
            break;

            case 5:
            deleteBeginning();
            break;

            case 6:
            deleteEnd();
            break;

            case 7:
            printf("Enter the position to delete the value: ");
            scanf("%d", &pos);
            deletePosition(pos);
            break;

            case 8:
            printf("Program Exited!\n");
            break;

            default:
            printf("Invalid Choice!\n");
            return 0;
        }
}
}