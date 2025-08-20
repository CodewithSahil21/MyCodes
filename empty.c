#include <stdio.h> 
#include <stdlib.h> 
 
struct Node { 
    int data;     struct Node* next; 
}; 
 
struct Queue {     struct Node* front;     struct Node* rear; 
}; 
 
struct Queue* createQueue() {     struct Queue* q = (struct Queue*)malloc(sizeof(struct Queue));     q->front = q->rear = NULL; 
    return q; 
} 
 
void enqueue(struct Queue* q, int data) {     struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));     newNode->data = data;     newNode->next = NULL;     if (q->rear == NULL) { 
        
        q->front = q->rear = newNode; 
        return; 
    } 
    q->rear->next = newNode;     q->rear = newNode; 
} 
 
int dequeue(struct Queue* q) {     if (q->front == NULL) {         printf("     Queue Underflow\n");         return -1; 
    } 
    struct Node* temp = q->front;     int dequeuedValue = temp->data;     q->front = q->front->next;     if (q->front == NULL) {         q->rear = NULL; 
    }     free(temp);     return dequeuedValue; 
} 
 
void display(struct Queue* q) {     struct Node* temp = q->front;     printf("     Queue: ");     while (temp != NULL) {         printf("%d -> ", temp->data);         temp = temp->next; 
         } 
    printf("NULL\n"); 
} 
 
int main() {     struct Queue* q = createQueue();     int choice, value; 
 

    while (1) {         printf("===> Queue Operations Using Linked List\n\n"); 
 
        printf("     1. Enqueue\n");         printf("     2. Dequeue\n");         printf("     3. Display\n");         printf("     4. Exit\n"); 
 
        printf("\n===> Input your choice: ");         scanf("%d", &choice); 
 
        switch (choice) {             case 1: 
                printf("     Input the Value of the Number to Enqueue: ");                 scanf("%d", &value);                 enqueue(q, value);                 break; 
             case 2: 
                value = dequeue(q);                 if (value != -1)                     printf("     Dequeued Value: %d\n", value);                 break; 
             case 3:                 display(q);                 break; 
             case 4:                 printf("     Exiting...\n");                 free(q);                 exit(0); 
             default: 
                printf("     Invalid choice!\n"); 
        }         printf("\n"); 
    } 
 
    return 0; 
} 
 



