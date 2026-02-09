#include <stdio.h>
#include <stdlib.h>

struct node {
    char usn[15], name[20], branch[10];
    int sem;
    long ph;
    struct node *next;
};

struct node *head = NULL;

struct node* create() {
    struct node *n = (struct node*)malloc(sizeof(struct node));
    scanf("%s %s %s %d %ld",
          n->usn, n->name, n->branch, &n->sem, &n->ph);
    n->next = NULL;
    return n;
}

void insert_front() {
    struct node *n = create();
    n->next = head;
    head = n;
}

void insert_end() {
    struct node *n = create();
    if (head == NULL) {
        head = n;
        return;
    }
    struct node *t = head;
    while (t->next != NULL)
        t = t->next;
    t->next = n;
}

void delete_front() {
    if (head == NULL) {
        printf("SLL is Empty\n");
        return;
    }
    struct node *t = head;
    head = head->next;
    free(t);
}

void delete_end() {
    if (head == NULL) {
        printf("SLL is Empty\n");
        return;
    }
    if (head->next == NULL) {
        free(head);
        head = NULL;
        return;
    }
    struct node *t = head;
    while (t->next->next != NULL)
        t = t->next;
    free(t->next);
    t->next = NULL;
}

void display() {
    if (head == NULL) {
        printf("SLL is Empty\n");
        return;
    }
    struct node *t = head;
    int count = 0;
    while (t != NULL) {
        printf("%s %s %s %d %ld\n",
               t->usn, t->name, t->branch, t->sem, t->ph);
        count++;
        t = t->next;
    }
    printf("Total Students = %d\n", count);
}

int main() {
    int ch, n, i;

    /* MENU PRINTED ONLY ONCE */
    printf("1.Create SLL (Front Insertion)\n");
    printf("2.Display & Count\n");
    printf("3.Insert End\n");
    printf("4.Delete End\n");
    printf("5.Insert Front (Stack Push)\n");
    printf("6.Delete Front (Stack Pop)\n");
    printf("7.Exit\n");

    while (1) {
        printf("\nEnter choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Enter number of students: ");
                scanf("%d", &n);
                for (i = 0; i < n; i++)
                    insert_front();
                break;

            case 2: display(); break;
            case 3: insert_end(); break;
            case 4: delete_end(); break;
            case 5: insert_front(); break;
            case 6: delete_front(); break;
            case 7: exit(0);
            default: printf("Invalid choice\n");
        }
    }
}


















/*

1.Create SLL (Front Insertion)
2.Display & Count
3.Insert End
4.Delete End
5.Insert Front (Stack Push)
6.Delete Front (Stack Pop)
7.Exit

Enter choice: 1
Enter number of students: 2
1MS01 Rahul CSE 3 9876543210
1MS02 Anita ECE 4 9123456789

Enter choice: 2
1MS02 Anita ECE 4 9123456789
1MS01 Rahul CSE 3 9876543210
Total Students = 2

Enter choice: 3
1MS03 Kumar ME 5 9988776655

Enter choice: 2
1MS02 Anita ECE 4 9123456789
1MS01 Rahul CSE 3 9876543210
1MS03 Kumar ME 5 9988776655
Total Students = 3

Enter choice: 5
1MS04 Anita ISE 6 9123412341

Enter choice: 2
1MS04 Anita ISE 6 9123412341
1MS02 Anita ECE 4 9123456789
1MS01 Rahul CSE 3 9876543210
1MS03 Kumar ME 5 9988776655
Total Students = 4

Enter choice: 6

Enter choice: 2
1MS02 Anita ECE 4 9123456789
1MS01 Rahul CSE 3 9876543210
1MS03 Kumar ME 5 9988776655
Total Students = 3

Enter choice: 4

Enter choice: 2
1MS02 Anita ECE 4 9123456789
1MS01 Rahul CSE 3 9876543210
Total Students = 2

Enter choice: 7






*/