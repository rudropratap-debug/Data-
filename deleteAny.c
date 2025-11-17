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


    int pos;
    printf("Enter position you want to delete: ");
    scanf("%d",&pos);

     temp = head;  

    if(pos == 1) {  
        struct Node* delete = head;
        head = head->next;
        free(delete);
    }

    else {
        for(int i = 1; i < pos - 1; i++) {
            if(temp->next != NULL) {
                temp = temp->next;
            }
        }

        struct Node* delete = temp->next;
        temp->next = temp->next->next;
        free(delete);
    }



    temp = head;
    while (temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");

    return 0;

}

