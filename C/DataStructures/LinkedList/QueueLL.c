//Linked List representation of QUEUE
#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

//ENQUEUE FUNCTION- Inserts the element from the rear;
void Enqueue(int value){
    struct Node *newNode = malloc(sizeof(struct Node));
    if(newNode==NULL){
        printf("Memory Allocation failed!\n");
        return;
    }
    newNode->data=value;
    newNode->next=NULL;
    if(front==NULL){
        front=rear=newNode;
    }
    else{
        rear->next=newNode;
        rear=newNode;
    }
    printf("%d inserted in the queue\n", value);
}

//DEQUEUE FUNCTION-Deletes the element at the front;
void Dequeue(){
    if(front==NULL){
        printf("Queue Underflow!\n");
        return;
    }
    struct Node *temp = front;
    printf("%d is deleted from the queue!\n", front->data);
    front = front->next;
    if(front==NULL){
        rear=NULL;
    }
    free(temp);
}

//DISPLAY THE QUEUE
void display(){
    if(front==NULL){
        printf("Queue is empty!\n");
        return;
    }
    struct Node *temp=front;
    printf("Queue: ");
    while(temp!=NULL){
        printf("%d -> ", temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}

int main(){
    Enqueue(10);
    Enqueue(20);
    Enqueue(30);
    display();
    Dequeue();
    display();
    return 0;
}