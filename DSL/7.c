#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Structure for Employee Node */
struct EmployeeNode {
    char ssn[15], name[50], dept[30], designation[30], phno[15];
    float salary;
    struct EmployeeNode *prev, *next;
};

struct EmployeeNode *head = NULL, *tail = NULL;
int nodeCount = 0;

/* Create a new node */
struct EmployeeNode* createNode() {
    struct EmployeeNode *newNode =
        (struct EmployeeNode*)malloc(sizeof(struct EmployeeNode));

    printf("Enter SSN: ");
    scanf("%s", newNode->ssn);
    printf("Enter Name: ");
    scanf(" %[^\n]", newNode->name);
    printf("Enter Department: ");
    scanf(" %[^\n]", newNode->dept);
    printf("Enter Designation: ");
    scanf(" %[^\n]", newNode->designation);
    printf("Enter Salary: ");
    scanf("%f", &newNode->salary);
    printf("Enter Phone Number: ");
    scanf("%s", newNode->phno);

    newNode->prev = newNode->next = NULL;
    return newNode;
}

/* Create DLL using end insertion */
void createDLL() {
    int n;
    printf("Enter number of employees: ");
    scanf("%d", &n);
    while (n--) {
        struct EmployeeNode *newNode = createNode();
        if (head == NULL)
            head = tail = newNode;
        else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
        nodeCount++;
    }
}

/* Display DLL and count nodes */
void displayDLL() {
    if (head == NULL) {
        printf("DLL is empty\n");
        return;
    }
    struct EmployeeNode *cur = head;
    while (cur) {
        printf("%s %s %s %s %.2f %s\n",
               cur->ssn, cur->name, cur->dept,
               cur->designation, cur->salary, cur->phno);
        cur = cur->next;
    }
    printf("Total Nodes = %d\n", nodeCount);
}

/* Insert at End */
void insertAtEnd() {
    struct EmployeeNode *newNode = createNode();
    if (head == NULL)
        head = tail = newNode;
    else {
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
    nodeCount++;
}

/* Delete at End */
void deleteAtEnd() {
    if (head == NULL) {
        printf("DLL is empty\n");
        return;
    }
    struct EmployeeNode *temp = tail;
    if (head == tail)
        head = tail = NULL;
    else {
        tail = tail->prev;
        tail->next = NULL;
    }
    free(temp);
    nodeCount--;
}

/* Insert at Front */
void insertAtFront() {
    struct EmployeeNode *newNode = createNode();
    if (head == NULL)
        head = tail = newNode;
    else {
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }
    nodeCount++;
}

/* Delete at Front */
void deleteAtFront() {
    if (head == NULL) {
        printf("DLL is empty\n");
        return;
    }
    struct EmployeeNode *temp = head;
    if (head == tail)
        head = tail = NULL;
    else {
        head = head->next;
        head->prev = NULL;
    }
    free(temp);
    nodeCount--;
}

/* Demonstrate DLL as DEQUE */
void demonstrateDeque() {
    insertAtFront();
    insertAtEnd();
    deleteAtFront();
    deleteAtEnd();
    displayDLL();
}

int main() {
    int choice;
    do {
        printf("\n1.Create DLL\n2.Display\n3.Insert End\n4.Delete End");
        printf("\n5.Insert Front\n6.Delete Front\n7.Demonstrate DEQUE\n8.Exit");
        printf("\nEnter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: createDLL(); break;
            case 2: displayDLL(); break;
            case 3: insertAtEnd(); break;
            case 4: deleteAtEnd(); break;
            case 5: insertAtFront(); break;
            case 6: deleteAtFront(); break;
            case 7: demonstrateDeque(); break;
            case 8: break;
            default: printf("Invalid choice\n");
        }
    } while (choice != 8);

    return 0;
}














/*



1.Create DLL
2.Display
3.Insert End
4.Delete End
5.Insert Front
6.Delete Front
7.Demonstrate DEQUE
8.Exit
Enter choice: 1
Enter number of employees: 2
Enter SSN: E01
Enter Name: Ravi
Enter Department: CSE
Enter Designation: Manager
Enter Salary: 50000
Enter Phone Number: 9876543210
Enter SSN: E02
Enter Name: Anita
Enter Department: ECE
Enter Designation: Engineer
Enter Salary: 45000
Enter Phone Number: 9123456789

Enter choice: 2
E01 Ravi CSE Manager 50000.00 9876543210
E02 Anita ECE Engineer 45000.00 9123456789
Total Nodes = 2

Enter choice: 5
Enter SSN: E03
Enter Name: Kumar
Enter Department: ME
Enter Designation: Supervisor
Enter Salary: 48000
Enter Phone Number: 9988776655

Enter choice: 2
E03 Kumar ME Supervisor 48000.00 9988776655
E01 Ravi CSE Manager 50000.00 9876543210
E02 Anita ECE Engineer 45000.00 9123456789
Total Nodes = 3

Enter choice: 6

Enter choice: 2
E01 Ravi CSE Manager 50000.00 9876543210
E02 Anita ECE Engineer 45000.00 9123456789
Total Nodes = 2

Enter choice: 7

Enter choice: 2
E01 Ravi CSE Manager 50000.00 9876543210
Total Nodes = 1

Enter choice: 8
*/