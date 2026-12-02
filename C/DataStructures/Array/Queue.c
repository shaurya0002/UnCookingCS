//Array implementation of QUEUE
#include <stdio.h>
#define MAX 5
int queue[MAX];
int front = -1;
int rear = -1;

//Insertion
void enqueue(int value){
    if (rear == MAX-1){
        printf("Queue Overflow!");
        return;
    }
    if(front == -1){
        front = 0;
    }
    rear++;
    queue[rear]=value;
    printf("%d inserted in the queue\n", value);
}

//Deletion
void dequeue(){
    if(front==-1||front>rear){
        printf("Queue Underflow\n");
        return;
    }
    printf("%d is deleted from the queue!", queue[front]);
    if(front==rear){
        front = rear = -1;
    }
    else{
        front++;
    }
}

//Display
void display(){
    if(front==-1){
        printf("Queue is empty!");
        return;
    }
    printf("Queue: ");
    for(int i = front; i <= rear; i++){
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main(){
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();
    dequeue();
    display();
}