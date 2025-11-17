#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node* next;
};

int main() {
    struct Node* head = NULL;
    struct Node* temp = NULL;
    struct Node* newNode = NULL;

    int n, value;

    printf("Number of elements: ");
    scanf("%d", &n);

    
    for(int i = 1; i <= n; i++) {
        printf("Enter value: ");
        scanf("%d", &value);

        newNode = malloc(sizeof(struct Node));
        newNode->data = value;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
        } else {
            temp->next = newNode;
        }
        temp = newNode;
    }

    struct Node* prev;
    temp = head;
    while (temp -> next != 0){
        prev = temp;
        temp = temp->next;
    }

    if(temp == head){
        head = 0;
        free(temp);
    }

    else {
    prev->next = NULL;
    free(temp);
}


    temp = head;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");

    return 0;

}