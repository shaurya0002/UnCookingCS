//Implementation of stack using linked list
#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node *next;
};

struct Node *top = NULL;

void push(int value){
    struct Node *newNode = malloc(sizeof(struct Node));
    if(newNode == NULL){
        printf("Stack Overflow!\n");
        return;
    }
    newNode->data = value;
    newNode->next=top;
    top=newNode;
    printf("%d pushed into stack\n", value);
}

void pop(){
    struct Node *temp;
    if(top == NULL){
        printf("Stack Underflow!\n");
        return;
    }
    temp = top;
    printf("%d popped from the Stack!", temp->data);

    top = top->next;
    free(temp);
}

void peek(){
    if(top==NULL){
        printf("Stack is empty!\n");
        return;
    }
    printf("Top element: %d\n", top->data);
}

void display(){
    struct Node *temp = top;
    if(top==NULL){
        printf("Stack is Empty!\n");
        return;
    }
    printf("Stack: ");
    while(temp != NULL){
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main(){
    push(10);
    push(20);
    push(30);
    display();
    peek();
    pop();
    display();
    return 0;
}