#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

//Insertion at beginning
struct Node* InsertBeginning(struct Node *head, int value){
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    if(newNode == NULL){
        printf("Memory Allocation Failed!\n");
        return head;
    }
    newNode->data=value;
    newNode->next=head;
    head = newNode;
    return head;
}

//Insertion at the end
struct Node* InsertionEnd(struct Node *head, int value){
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));
    if(newNode == NULL){
        printf("Memory Allocation Failed!\n");
        return head;
    }
    newNode->data=value;
    newNode->next=NULL;
    if(head == NULL){
        return newNode;
    }
    struct Node *temp = head;
    while(temp->next != NULL){
        temp = temp->next;
    }
    temp->next = newNode;
    return head;
}

//Insertion at a random Position
struct Node* InsertPosition(struct Node *head, int value, int pos){
    if(pos < 1){
        printf("Invalid Position!\n");
        return head;
    }
    if(pos == 1){
        return InsertBeginning(head, value);
    }
    struct Node *temp = head;
    for(int i = 1; i < pos-1 && temp != NULL; i++){
        temp = temp->next;
    }
    if(temp == NULL){
        printf("Invalid Position!\n");
        return head;
    }
    struct Node *newNode = malloc(sizeof(struct Node));
    if(newNode==NULL){
        printf("Memory Allocation Failed.\n");
        return head;
    }
    newNode->data=value;
    newNode->next = temp->next;
    temp->next = newNode;
    return head;
}

//Deletion in the Beginning
struct Node* deleteBeginning(struct Node *head){
    if(head==NULL){
        printf("Empty List!\n");
        return NULL;
    }
    struct Node *temp = head;
    head=head->next;
    free(temp);
    return head;
}

//Deletion at the End
struct Node* deleteEnd(struct Node *head){
    if(head==NULL){
        printf("List Empty!\n");
        return NULL;
    }
    if(head->next==NULL){
        free(head);
        return NULL;
    }
    struct Node *temp = head;
    while(temp->next->next !=NULL){
        temp=temp->next;
    }
    free(temp->next);
    temp->next=NULL;
    return head;
}

//Delete from a specific position
struct Node* DeletePosition(struct Node *head, int pos){
    if(pos < 1 ||head==NULL){
        printf("Invalid Position or empty list\n");
        return head;
    }
    if(pos == 1){
        return DeleteBeginning(head);
    }
    struct Node *temp = head;
    for(int i = 0; i < pos-1 && temp !=NULL; i++){
        temp=temp->next;
    }
    if(temp==NULL || temp->next==NULL){
        printf("Invalid Position!\n");
        return head;
    }
    struct Node *delNode = temp->next;
    temp->next = delNode->next;
    free(delNode);
    return head;
}

//Display
void display(struct Node *head){
    if(head == NULL){
        printf("List is empty!\n");
        return head;
    }
    struct Node *temp = head;
    while(temp!=NULL){
        printf("%d ", temp->data);
        temp=temp->next;
    }
    printf("\n");
}

//Searching
int search(struct Node *head, int key){
    struct Node *temp = head;
    int pos = 1;

    while(temp!=NULL){
        if(temp->data==key){
            return pos;
        }
        temp=temp->next;
        pos++;
    }
    return -1;
}

struct Node* Reverse(struct Node *head){
    if(head == NULL){
        printf("List is Empty!\n");
        return head;
    }
    struct Node *prev = NULL;
    struct Node *current = head;
    struct Node *next = NULL;
    while(current != NULL){
        next = current->next;
        current->next=prev;
        prev = current;
        current = next;
    }
    return prev;
}