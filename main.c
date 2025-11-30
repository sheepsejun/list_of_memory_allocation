#include <stdio.h>
#include <stdlib.h>

typedef struct node{
    int data;
    struct node *next;
}Node;

void del(Node *head, Node *j){
    Node *temp = (Node *)malloc(sizeof(Node));
    temp -> data = head -> data;
    temp = head -> next;
    head -> next = temp -> next;   
}

int main(void){

    Node *h = (Node *)malloc(sizeof(Node));
    Node *i = (Node *)malloc(sizeof(Node));
    Node *j = (Node *)malloc(sizeof(Node));

    h -> next = i;
    i -> next = j;
    j -> next = NULL;


    h -> data = 10;
    i -> data = 20;
    j -> data = 30;
    /*
    Node *temp = (Node *)malloc(sizeof(Node));
    temp -> data = h -> data;
    temp = h -> next;
    h -> next = temp -> next; 
    */
    del(h , j);

    while(h != NULL ){

        printf("%d ", h -> data);

        h = h -> next;

    }
    return 0;

}