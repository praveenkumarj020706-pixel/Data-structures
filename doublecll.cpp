#include<stdio.h>
#include<stdlib.h>

struct node {
    int data;
    struct node *next;
    struct node *prev;
} *head = NULL;

void create_dcll() {
    struct node *temp, *ptr;
    temp = (struct node*)malloc(sizeof(struct node));
    printf("\nEnter the node value: ");
    scanf("%d", &temp->data);
    temp->next = temp->prev = NULL;

    if (head == NULL) {
        head = temp;
        head->next = head;
        head->prev = head;
    } else {
        ptr = head->prev;
        ptr->next = temp;
        temp->prev = ptr;
        temp->next = head;
        head->prev = temp;
    }
}

void display_dcll() {
    if (head == NULL) {
        printf("\nDoubly Circular Linked List is empty");
        return;
    }
    struct node *ptr = head;
    do {
        printf("%d <-> ", ptr->data);
        ptr = ptr->next;
    } while (ptr != head);
    printf("HEAD\n");
}

int count_dcll() {
    if (head == NULL) return 0;
    struct node *ptr = head;
    int count = 0;
    do {
        count++;
        ptr = ptr->next;
    } while (ptr != head);
    return count;
}

void first_insert_dcll() {
    struct node *temp, *ptr;
    temp = (struct node*)malloc(sizeof(struct node));
    printf("\nEnter value in node: ");
    scanf("%d", &temp->data);

    if (head == NULL) {
        head = temp;
        head->next = head;
        head->prev = head;
    } else {
        ptr = head->prev;
        temp->next = head;
        temp->prev = ptr;
        ptr->next = temp;
        head->prev = temp;
        head = temp;
    }
}

void last_insert_dcll() {
    create_dcll();
}

void anypos_insert_dcll() {
    int pos, c = count_dcll();
    printf("\nEnter position: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > c + 1) {
        printf("Invalid position\n");
        return;
    }
    
    if (pos == 1) {
        first_insert_dcll();
    } else if (pos == c + 1) {
        last_insert_dcll();
    } else {
        struct node *ptr = head, *temp;
        temp = (struct node*)malloc(sizeof(struct node));
        printf("\nEnter value in node: ");
        scanf("%d", &temp->data);

        for (int i = 1; i < pos - 1; i++) {
            ptr = ptr->next;
        }

        temp->next = ptr->next;
        temp->prev = ptr;
        ptr->next->prev = temp;
        ptr->next = temp;
    }
}

void first_delete_dcll() {
    if (head == NULL) {
        printf("\nDCLL is empty\n");
        return;
    }

    struct node *ptr = head, *temp = head;
    
    if (head->next == head) {
        head = NULL;
    } else {
        ptr = head->prev;
        head = head->next;
        head->prev = ptr;
        ptr->next = head;
    }
    printf("\nDeleted %d\n", temp->data);
    free(temp);
}

void last_delete_dcll() {
    if (head == NULL) {
        printf("\nDCLL is empty\n");
        return;
    }

    struct node *ptr = head->prev, *temp = ptr;
    
    if (head->next == head) {
        head = NULL;
    } else {
        head->prev = temp->prev;
        temp->prev->next = head;
    }
    printf("\nDeleted %d\n", temp->data);
    free(temp);
}

void anypos_delete_dcll() {
    int pos, c = count_dcll();
    printf("\nEnter position: ");
    scanf("%d", &pos);

    if (pos < 1 || pos > c) {
        printf("Invalid position\n");
        return;
    }

    if (pos == 1) {
        first_delete_dcll();
    } else if (pos == c) {
        last_delete_dcll();
    } else {
        struct node *ptr = head, *temp;
        for (int i = 1; i < pos; i++) {
            ptr = ptr->next;
        }
        temp = ptr;
        ptr->prev->next = ptr->next;
        ptr->next->prev = ptr->prev;
        printf("\nDeleted %d\n", temp->data);
        free(temp);
    }
}

void search_dcll() {
    struct node *ptr = head;
    int key, found = 0;
    printf("\nEnter key value: ");
    scanf("%d", &key);

    do {
        if (ptr->data == key) {
            printf("Value found!\n");
            found = 1;
            break;
        }
        ptr = ptr->next;
    } while (ptr != head);

    if (!found) {
        printf("Value not found!\n");
    }
}

int main() {
    int ch;
    while (1) {
        printf("\n0.Exit\n1.Create DCLL\n2.Display DCLL\n3.Count DCLL\n4.Last Insert\n5.First Insert\n6.Any Pos Insert\n7.First Delete\n8.Last Delete\n9.Any Pos Delete\n10.Search\nEnter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: create_dcll(); break;
            case 2: display_dcll(); break;
            case 3: printf("\nNode count: %d\n", count_dcll()); break;
            case 4: last_insert_dcll(); break;
            case 5: first_insert_dcll(); break;
            case 6: anypos_insert_dcll(); break;
            case 7: first_delete_dcll(); break;
            case 8: last_delete_dcll(); break;
            case 9: anypos_delete_dcll(); break;
            case 10: search_dcll(); break;
            case 0: exit(0);
            default: printf("\nWrong choice\n");
        }
    }
}
