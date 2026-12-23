
#include <stdio.h>
#define N 5
int queue[N];
int front = -1 ;
int rear = -1 ;
void enqueue (int x);
void dequeue ();
void display();

int main (int s){
    enqueue(1);
    enqueue(2);
    enqueue(3);
    enqueue(4);
    enqueue(5);
    
    display();
    return 0;

}
void enqueue (int x){
    if((rear + 1) % N == front){
        printf("Queue is connot added %d\n",x);
        return;
    }
    if(front == -1 && rear == -1 ){
        front = 0;
        rear = 0;
    }else{
        rear = (rear + 1) % N;
    }
    queue[rear] = x;
    printf("Added: %d of index %d \n", x , rear);
}

void dequeue(){
    if(front == -1 && rear == -1){
        printf("Queue is Empty!\n");
        return;
    }
    printf("Delete %d from index %d\n", queue[front],front);
    if(front == rear){
        front =-1;
        rear = -1;
    }else{
        front = (front + 1)% N ;
    }

}

void display(){
    int i = front;
    if(front == -1 && rear == -1){
        printf("Queue is Empty\n");
        return;
    }
    printf("Queue Elements: ");
    while(i != rear){
        printf("%d", queue[i]);
        i = (i + 1) % N ;
    }
    printf("%d\n",queue[rear]);
}
