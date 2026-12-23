#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

//Insertion at beginning
struct Node* insertBeginning(struct Node *head, int value){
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
struct Node* insertEnd(struct Node *head, int value){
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
struct Node* insertPosition(struct Node *head, int value, int pos){
    if(pos < 1){
        printf("Invalid Position!\n");
        return head;
    }
    if(pos == 1){
        return insertBeginning(head, value);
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
struct Node* deletePosition(struct Node *head, int pos){
    if(pos < 1 ||head==NULL){
        printf("Invalid Position or empty list\n");
        return head;
    }
    if(pos == 1){
        return deleteBeginning(head);
    }
    struct Node *temp = head;
    for(int i = 1; i < pos-1 && temp !=NULL; i++){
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
        return;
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

//Reveral of linked list    
struct Node* reverse(struct Node *head){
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

//Main Function
int main(){
    struct Node *head = NULL;
    int choice, value, pos, key, result;

    while(1){
        printf("-----SINGLY LINKED LIST-----\n");
        printf("1.Insert Beginning\n");
        printf("2.Insert End\n");
        printf("3.Insert Position\n");
        printf("4.Delete Beginning\n");
        printf("5.Delete End\n");
        printf("6.Delete Position\n");
        printf("7.Display\n");
        printf("8.Search\n");
        printf("9.Reverse\n");
        printf("0.Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch(choice){
            case 1:
            printf("Enter Value: ");
            scanf("%d", &value);
            head = insertBeginning(head, value);
            break;

            case 2:
            printf("Enter Value: ");
            scanf("%d", &value);
            head = insertEnd(head, value);
            break;

            case 3:
            printf("Enter value and position: ");
            scanf("%d %d", &value, &pos);

            head = insertPosition(head, value, pos);
            break;

            case 4:
            head = deleteBeginning(head);
            break;

            case 5:
            head = deleteEnd(head);
            break;

            case 6:
            printf("Enter Position: ");
            scanf("5d", &pos);
            head = deletePosition(head, pos);
            break;

            case 7:
            display(head);
            break;

            case 8:
            printf("Enter the value to search: ");
            scanf("%d", &key);

            result = search(head, key);
            if(result == -1){
                printf("Value not found!\n");
            }
            else{
                printf("Value found at position: %d", result);
            }
            break;

            case 9:
           head = reverse(head);
           printf("List Reversed!\n");
           break;

           case 0:
           while(head != NULL){
            head = deleteBeginning(head);
           }
           printf("Program Exited.\n");
           return 0;

           default:
           printf("Invalid Choice!\n");
        }
    }
}