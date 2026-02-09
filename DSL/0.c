1. Multiple stacks in a single array
2. Two stacks in a single array
3. Palindrome string check
4. Stack using dynamic array
5. Ordinary queue
6. Priority queue
7. Ackermann function (recursion)
8. Tower of Hanoi (recursion)
9. Dynamic circular queue
10. Reverse singly linked list
11. Merge two sorted linked lists
12. Delete node left of key (DLL)
13. Insert node left of key (DLL)
14. Insert at position (SLL)
15. Polynomial evaluation (CSLL)
16. Polynomial addition (CSLL)
17. Binary tree – level order traversal
18. Delete node in BST
19. Binary tree operations
20. Expression tree from postfix
21. Floyd’s algorithm
22. Warshall’s algorithm
23. Hashing (double / quadratic)
24. Check graph connectivity







/* 1. Write a C program to implement multiple stacks in a single array */
#include <stdio.h>

#define SIZE 30      // total array size
#define STACKS 3     // number of stacks

int stack[SIZE];
int top[STACKS];     // top for each stack
int limit;           // size of each stack

void push(int sn, int item)
{
    if (top[sn] == (sn + 1) * limit - 1)
    {
        printf("Stack %d Overflow\n", sn + 1);
        return;
    }
    top[sn]++;
    stack[top[sn]] = item;
}

void pop(int sn)
{
    if (top[sn] == sn * limit - 1)
    {
        printf("Stack %d Underflow\n", sn + 1);
        return;
    }
    printf("Popped from Stack %d: %d\n", sn + 1, stack[top[sn]]);
    top[sn]--;
}

void display(int sn)
{
    int i;
    if (top[sn] == sn * limit - 1)
    {
        printf("Stack %d is empty\n", sn + 1);
        return;
    }

    printf("Stack %d elements: ", sn + 1);
    for (i = sn * limit; i <= top[sn]; i++)
        printf("%d ", stack[i]);
    printf("\n");
}

int main()
{
    int i, choice, sn, item;

    limit = SIZE / STACKS;

    // Initialize top of each stack
    for (i = 0; i < STACKS; i++)
        top[i] = i * limit - 1;

    while (1)
    {
        printf("\n1.Push  2.Pop  3.Display  4.Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        if (choice == 4)
            break;

        printf("Enter stack number (1-%d): ", STACKS);
        scanf("%d", &sn);
        sn--;   // convert to index

        switch (choice)
        {
            case 1:
                printf("Enter element: ");
                scanf("%d", &item);
                push(sn, item);
                break;

            case 2:
                pop(sn);
                break;

            case 3:
                display(sn);
                break;

            default:
                printf("Invalid choice\n");
        }
    }
    return 0;
}





2.Write a C program to implement two stacks in a single array.

#include <stdio.h>
#define MAX 10

int arr[MAX];
int top1 = -1;
int top2 = MAX;

void push1(int x)
{
    if (top1 + 1 == top2)
        printf("Stack Overflow\n");
    else
        arr[++top1] = x;
}

void push2(int x)
{
    if (top1 + 1 == top2)
        printf("Stack Overflow\n");
    else
        arr[--top2] = x;
}

void pop1()
{
    if (top1 == -1)
        printf("Stack1 Underflow\n");
    else
        printf("Popped from Stack1: %d\n", arr[top1--]);
}

void pop2()
{
    if (top2 == MAX)
        printf("Stack2 Underflow\n");
    else
        printf("Popped from Stack2: %d\n", arr[top2++]);
}

int main()
{
    push1(10);
    push1(20);
    push2(30);
    push2(40);

    pop1();
    pop2();

    return 0;
}







3.Write a C program to check if the string is palindrome or not

#include <stdio.h>
#include <string.h>

int main()
{
    char str[50];
    int i, len, flag = 1;

    printf("Enter a string: ");
    scanf("%s", str);

    len = strlen(str);

    for (i = 0; i < len / 2; i++)
    {
        if (str[i] != str[len - i - 1])
        {
            flag = 0;
            break;
        }
    }

    if (flag)
        printf("Palindrome");
    else
        printf("Not Palindrome");

    return 0;
}








4.Write a C program to implement stacks using dynamic arrays

#include <stdio.h>
#include <stdlib.h>

int *stack;
int top = -1, size;

void push(int x)
{
    if (top == size - 1)
        printf("Stack Overflow\n");
    else
        stack[++top] = x;
}

void pop()
{
    if (top == -1)
        printf("Stack Underflow\n");
    else
        printf("Popped element: %d\n", stack[top--]);
}

int main()
{
    printf("Enter stack size: ");
    scanf("%d", &size);

    stack = (int *)malloc(size * sizeof(int));

    push(10);
    push(20);
    push(30);

    pop();
    pop();

    free(stack);
    return 0;
}







5.Write a C program to simulate implementation of ordinary Queue.

#include <stdio.h>
#define MAX 5

int queue[MAX];
int front = -1, rear = -1;

void enqueue(int x)
{
    if (rear == MAX - 1)
        printf("Queue Overflow\n");
    else
    {
        if (front == -1)
            front = 0;
        queue[++rear] = x;
    }
}

void dequeue()
{
    if (front == -1 || front > rear)
        printf("Queue Underflow\n");
    else
        printf("Deleted element: %d\n", queue[front++]);
}

int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);

    dequeue();
    dequeue();

    return 0;
}









6.Write a C program to simulate implementation of priority Queue.

#include <stdio.h>
#define MAX 5

int pq[MAX];
int size = 0;

void insert(int x)
{
    int i;
    if (size == MAX)
    {
        printf("Queue Overflow\n");
        return;
    }

    for (i = size - 1; i >= 0 && pq[i] < x; i--)
        pq[i + 1] = pq[i];

    pq[i + 1] = x;
    size++;
}

void delete()
{
    if (size == 0)
        printf("Queue Underflow\n");
    else
        printf("Deleted element: %d\n", pq[--size]);
}

int main()
{
    insert(30);
    insert(10);
    insert(40);
    insert(20);

    delete();
    delete();

    return 0;
}








7.Write a recursive C program to evaluate Ackerman series.

#include <stdio.h>

int ackermann(int m, int n)
{
    if (m == 0)
        return n + 1;
    else if (n == 0)
        return ackermann(m - 1, 1);
    else
        return ackermann(m - 1, ackermann(m, n - 1));
}

int main()
{
    int m, n;

    printf("Enter m and n: ");
    scanf("%d %d", &m, &n);

    printf("Ackermann(%d, %d) = %d", m, n, ackermann(m, n));

    return 0;
}








8.Write a recursive C program to solve Tower of Hanoi problem

#include <stdio.h>

void toh(int n, char source, char temp, char dest)
{
    if (n == 1)
    {
        printf("Move disk 1 from %c to %c\n", source, dest);
        return;
    }

    toh(n - 1, source, dest, temp);
    printf("Move disk %d from %c to %c\n", n, source, dest);
    toh(n - 1, temp, source, dest);
}

int main()
{
    int n;
    printf("Enter number of disks: ");
    scanf("%d", &n);

    toh(n, 'A', 'B', 'C');

    return 0;
}









9.Write a C Program to implement dynamic circular queue

#include <stdio.h>
#include <stdlib.h>

int *cq;
int front = -1, rear = -1, size;

void enqueue(int x)
{
    if ((rear + 1) % size == front)
    {
        printf("Queue Overflow\n");
        return;
    }

    if (front == -1)
        front = rear = 0;
    else
        rear = (rear + 1) % size;

    cq[rear] = x;
}

void dequeue()
{
    if (front == -1)
    {
        printf("Queue Underflow\n");
        return;
    }

    printf("Deleted element: %d\n", cq[front]);

    if (front == rear)
        front = rear = -1;
    else
        front = (front + 1) % size;
}

int main()
{
    printf("Enter queue size: ");
    scanf("%d", &size);

    cq = (int *)malloc(size * sizeof(int));

    enqueue(10);
    enqueue(20);
    enqueue(30);

    dequeue();
    dequeue();

    free(cq);
    return 0;
}










10.Write a C program to reverse a singly liked list

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void insert(int x)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = x;
    newnode->next = head;
    head = newnode;
}

void reverse()
{
    struct node *prev = NULL, *curr = head, *next;

    while (curr != NULL)
    {
        next = curr->next;
        curr->next = prev;
        prev = curr;
        curr = next;
    }
    head = prev;
}

void display()
{
    struct node *temp = head;
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    insert(10);
    insert(20);
    insert(30);

    printf("Original List:\n");
    display();

    reverse();

    printf("Reversed List:\n");
    display();

    return 0;
}










11.Write a C program to merge two sorted lists into a single sorted list

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node* insert(struct node *head, int x)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = x;
    newnode->next = NULL;

    if (head == NULL)
        return newnode;

    struct node *temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newnode;
    return head;
}

struct node* merge(struct node *l1, struct node *l2)
{
    struct node dummy;
    struct node *tail = &dummy;
    dummy.next = NULL;

    while (l1 != NULL && l2 != NULL)
    {
        if (l1->data < l2->data)
        {
            tail->next = l1;
            l1 = l1->next;
        }
        else
        {
            tail->next = l2;
            l2 = l2->next;
        }
        tail = tail->next;
    }

    if (l1 != NULL)
        tail->next = l1;
    else
        tail->next = l2;

    return dummy.next;
}

void display(struct node *head)
{
    while (head != NULL)
    {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

int main()
{
    struct node *list1 = NULL, *list2 = NULL, *merged = NULL;

    list1 = insert(list1, 10);
    list1 = insert(list1, 30);
    list1 = insert(list1, 50);

    list2 = insert(list2, 20);
    list2 = insert(list2, 40);
    list2 = insert(list2, 60);

    printf("List 1:\n");
    display(list1);

    printf("List 2:\n");
    display(list2);

    merged = merge(list1, list2);

    printf("Merged Sorted List:\n");
    display(merged);

    return 0;
}







12.Write a C Program to delete a node, which is towards left of the given key value for a doubly linked list

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev;
    struct node *next;
};

struct node *head = NULL;

void insert(int x)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = x;
    newnode->prev = NULL;
    newnode->next = head;

    if (head != NULL)
        head->prev = newnode;

    head = newnode;
}

void deleteLeft(int key)
{
    struct node *temp = head;

    while (temp != NULL && temp->data != key)
        temp = temp->next;

    if (temp == NULL || temp->prev == NULL)
    {
        printf("Deletion not possible\n");
        return;
    }

    struct node *del = temp->prev;

    if (del->prev != NULL)
        del->prev->next = temp;
    else
        head = temp;

    temp->prev = del->prev;
    free(del);
}

void display()
{
    struct node *temp = head;
    while (temp != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    insert(10);
    insert(20);
    insert(30);
    insert(40);

    printf("Original List:\n");
    display();

    deleteLeft(20);

    printf("After Deleting Left of 20:\n");
    display();

    return 0;
}







13.Write a C Program to insert a node, to the left of a node whose key value is given for a doubly linked list

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *prev;
    struct node *next;
};

struct node *head = NULL;

void insertEnd(int x)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = x;
    newnode->next = NULL;

    if (head == NULL)
    {
        newnode->prev = NULL;
        head = newnode;
        return;
    }

    struct node *temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newnode;
    newnode->prev = temp;
}

void insertLeft(int key, int x)
{
    struct node *temp = head;

    while (temp != NULL && temp->data != key)
        temp = temp->next;

    if (temp == NULL)
    {
        printf("Key not found\n");
        return;
    }

    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = x;

    newnode->next = temp;
    newnode->prev = temp->prev;

    if (temp->prev != NULL)
        temp->prev->next = newnode;
    else
        head = newnode;

    temp->prev = newnode;
}

void display()
{
    struct node *temp = head;
    while (temp != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    insertEnd(10);
    insertEnd(20);
    insertEnd(30);
    insertEnd(40);

    printf("Original List:\n");
    display();

    insertLeft(30, 25);

    printf("After Inserting 25 to Left of 30:\n");
    display();

    return 0;
}








14.Write a C Program to insert a node at a specified position in a singly linked list

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head = NULL;

void insertEnd(int x)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = x;
    newnode->next = NULL;

    if (head == NULL)
    {
        head = newnode;
        return;
    }

    struct node *temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newnode;
}

void insertPos(int x, int pos)
{
    int i;
    struct node *temp = head;

    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = x;

    if (pos == 1)
    {
        newnode->next = head;
        head = newnode;
        return;
    }

    for (i = 1; i < pos - 1 && temp != NULL; i++)
        temp = temp->next;

    if (temp == NULL)
    {
        printf("Invalid Position\n");
        return;
    }

    newnode->next = temp->next;
    temp->next = newnode;
}

void display()
{
    struct node *temp = head;
    while (temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}

int main()
{
    insertEnd(10);
    insertEnd(20);
    insertEnd(40);

    printf("Original List:\n");
    display();

    insertPos(30, 3);

    printf("After Inserting 30 at Position 3:\n");
    display();

    return 0;
}








15.Write a C program to evaluate a polynomial using circular singly linked list for a single variable

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

struct node
{
    int coef, pow;
    struct node *next;
};

struct node *head = NULL;

void insert(int c, int p)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->coef = c;
    newnode->pow = p;

    if (head == NULL)
    {
        head = newnode;
        newnode->next = head;
        return;
    }

    struct node *temp = head;
    while (temp->next != head)
        temp = temp->next;

    temp->next = newnode;
    newnode->next = head;
}

int evaluate(int x)
{
    int sum = 0;
    struct node *temp = head;

    if (head == NULL)
        return 0;

    do
    {
        sum += temp->coef * pow(x, temp->pow);
        temp = temp->next;
    } while (temp != head);

    return sum;
}

int main()
{
    int x;

    /* Polynomial: 3x^2 + 2x + 1 */
    insert(3, 2);
    insert(2, 1);
    insert(1, 0);

    printf("Enter value of x: ");
    scanf("%d", &x);

    printf("Polynomial Value = %d", evaluate(x));

    return 0;
}






16.Write a C program to add two polynomials using circular singly linked list for a single variable

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int coef, pow;
    struct node *next;
};

struct node *p1 = NULL, *p2 = NULL, *p3 = NULL;

void insert(struct node **head, int c, int p)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->coef = c;
    newnode->pow = p;

    if (*head == NULL)
    {
        *head = newnode;
        newnode->next = *head;
        return;
    }

    struct node *temp = *head;
    while (temp->next != *head)
        temp = temp->next;

    temp->next = newnode;
    newnode->next = *head;
}

void addPoly()
{
    struct node *t1 = p1, *t2 = p2;

    do
    {
        if (t1->pow == t2->pow)
        {
            insert(&p3, t1->coef + t2->coef, t1->pow);
            t1 = t1->next;
            t2 = t2->next;
        }
        else if (t1->pow > t2->pow)
        {
            insert(&p3, t1->coef, t1->pow);
            t1 = t1->next;
        }
        else
        {
            insert(&p3, t2->coef, t2->pow);
            t2 = t2->next;
        }
    } while (t1 != p1 && t2 != p2);
}

void display(struct node *head)
{
    struct node *temp = head;
    if (head == NULL)
        return;

    do
    {
        printf("%dx^%d + ", temp->coef, temp->pow);
        temp = temp->next;
    } while (temp != head);

    printf("NULL\n");
}

int main()
{
    /* Polynomial 1: 3x^2 + 2x + 1 */
    insert(&p1, 3, 2);
    insert(&p1, 2, 1);
    insert(&p1, 1, 0);

    /* Polynomial 2: 4x^2 + 1x + 5 */
    insert(&p2, 4, 2);
    insert(&p2, 1, 1);
    insert(&p2, 5, 0);

    printf("Polynomial 1:\n");
    display(p1);

    printf("Polynomial 2:\n");
    display(p2);

    addPoly();

    printf("Sum Polynomial:\n");
    display(p3);

    return 0;
}







17.Write a C program to create a binary tree and traverse it using level order traversal technique.

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

/* Queue implementation */
struct node *queue[50];
int front = 0, rear = 0;

void enqueue(struct node *x)
{
    queue[rear++] = x;
}

struct node* dequeue()
{
    return queue[front++];
}

int isEmpty()
{
    return front == rear;
}

struct node* createNode(int x)
{
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    newnode->data = x;
    newnode->left = newnode->right = NULL;
    return newnode;
}

void levelOrder(struct node *root)
{
    if (root == NULL)
        return;

    enqueue(root);

    while (!isEmpty())
    {
        struct node *temp = dequeue();
        printf("%d ", temp->data);

        if (temp->left != NULL)
            enqueue(temp->left);
        if (temp->right != NULL)
            enqueue(temp->right);
    }
}

int main()
{
    /* Creating Binary Tree */
    struct node *root = createNode(1);
    root->left = createNode(2);
    root->right = createNode(3);
    root->left->left = createNode(4);
    root->left->right = createNode(5);

    printf("Level Order Traversal:\n");
    levelOrder(root);

    return 0;
}







18.Write a C Program to delete a node from the binary search tree consider all the cases.

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

struct node* create(int x)
{
    struct node *n = (struct node *)malloc(sizeof(struct node));
    n->data = x;
    n->left = n->right = NULL;
    return n;
}

struct node* insert(struct node *root, int x)
{
    if (root == NULL)
        return create(x);

    if (x < root->data)
        root->left = insert(root->left, x);
    else
        root->right = insert(root->right, x);

    return root;
}

struct node* minValueNode(struct node *node)
{
    while (node->left != NULL)
        node = node->left;
    return node;
}

struct node* deleteNode(struct node *root, int key)
{
    if (root == NULL)
        return root;

    if (key < root->data)
        root->left = deleteNode(root->left, key);
    else if (key > root->data)
        root->right = deleteNode(root->right, key);
    else
    {
        /* Case 1 & 2 */
        if (root->left == NULL)
        {
            struct node *temp = root->right;
            free(root);
            return temp;
        }
        else if (root->right == NULL)
        {
            struct node *temp = root->left;
            free(root);
            return temp;
        }

        /* Case 3 */
        struct node *temp = minValueNode(root->right);
        root->data = temp->data;
        root->right = deleteNode(root->right, temp->data);
    }
    return root;
}

void inorder(struct node *root)
{
    if (root != NULL)
    {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

int main()
{
    struct node *root = NULL;

    root = insert(root, 50);
    root = insert(root, 30);
    root = insert(root, 70);
    root = insert(root, 20);
    root = insert(root, 40);
    root = insert(root, 60);
    root = insert(root, 80);

    printf("Inorder before deletion:\n");
    inorder(root);

    root = deleteNode(root, 50);

    printf("\nInorder after deleting 50:\n");
    inorder(root);

    return 0;
}









19.Write a C code to perform the following operation on a binary tree:
a.Count number of nodes
b.Count number leaf nodes
c.Calculate height of the tree
d.Sum of nodes

#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *left, *right;
};

struct node* create(int x)
{
    struct node *n = (struct node *)malloc(sizeof(struct node));
    n->data = x;
    n->left = n->right = NULL;
    return n;
}

int countNodes(struct node *root)
{
    if (root == NULL)
        return 0;
    return 1 + countNodes(root->left) + countNodes(root->right);
}

int countLeaf(struct node *root)
{
    if (root == NULL)
        return 0;
    if (root->left == NULL && root->right == NULL)
        return 1;
    return countLeaf(root->left) + countLeaf(root->right);
}

int height(struct node *root)
{
    if (root == NULL)
        return 0;

    int lh = height(root->left);
    int rh = height(root->right);

    return (lh > rh ? lh : rh) + 1;
}

int sumNodes(struct node *root)
{
    if (root == NULL)
        return 0;
    return root->data + sumNodes(root->left) + sumNodes(root->right);
}

int main()
{
    /* Creating Binary Tree */
    struct node *root = create(10);
    root->left = create(20);
    root->right = create(30);
    root->left->left = create(40);
    root->left->right = create(50);

    printf("Total Nodes = %d\n", countNodes(root));
    printf("Leaf Nodes = %d\n", countLeaf(root));
    printf("Height of Tree = %d\n", height(root));
    printf("Sum of Nodes = %d\n", sumNodes(root));

    return 0;
}







20.Write a C program to construct and evaluate an expression tree from postfix expression

#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

struct node
{
    char data;
    struct node *left, *right;
};

struct node *stack[50];
int top = -1;

void push(struct node *n)
{
    stack[++top] = n;
}

struct node* pop()
{
    return stack[top--];
}

struct node* createNode(char x)
{
    struct node *n = (struct node *)malloc(sizeof(struct node));
    n->data = x;
    n->left = n->right = NULL;
    return n;
}

int eval(struct node *root)
{
    if (root->left == NULL && root->right == NULL)
        return root->data - '0';

    int l = eval(root->left);
    int r = eval(root->right);

    switch (root->data)
    {
        case '+': return l + r;
        case '-': return l - r;
        case '*': return l * r;
        case '/': return l / r;
    }
    return 0;
}

int main()
{
    char postfix[50];
    printf("Enter postfix expression: ");
    scanf("%s", postfix);

    for (int i = 0; postfix[i] != '\0'; i++)
    {
        if (isdigit(postfix[i]))
            push(createNode(postfix[i]));
        else
        {
            struct node *op = createNode(postfix[i]);
            op->right = pop();
            op->left = pop();
            push(op);
        }
    }

    struct node *root = pop();
    printf("Evaluated Result = %d", eval(root));

    return 0;
}








21.Write a C program to implement Floyd’s algorithm

#include <stdio.h>
#define INF 999
#define V 4

void floyd(int graph[V][V])
{
    int i, j, k;

    for (k = 0; k < V; k++)
        for (i = 0; i < V; i++)
            for (j = 0; j < V; j++)
                if (graph[i][k] + graph[k][j] < graph[i][j])
                    graph[i][j] = graph[i][k] + graph[k][j];
}

int main()
{
    int graph[V][V] = {
        {0,   3,   INF, 7},
        {8,   0,   2,   INF},
        {5,   INF, 0,   1},
        {2,   INF, INF, 0}
    };

    floyd(graph);

    printf("Shortest distance matrix:\n");
    for (int i = 0; i < V; i++)
    {
        for (int j = 0; j < V; j++)
            printf("%4d ", graph[i][j]);
        printf("\n");
    }

    return 0;
}









22.Write a C Program to implement Warshal algorithm

#include <stdio.h>
#define V 4

void warshall(int graph[V][V])
{
    int i, j, k;

    for (k = 0; k < V; k++)
        for (i = 0; i < V; i++)
            for (j = 0; j < V; j++)
                graph[i][j] = graph[i][j] || (graph[i][k] && graph[k][j]);
}

int main()
{
    int graph[V][V] = {
        {0, 1, 0, 0},
        {0, 0, 1, 0},
        {0, 0, 0, 1},
        {1, 0, 0, 0}
    };

    warshall(graph);

    printf("Transitive Closure Matrix:\n");
    for (int i = 0; i < V; i++)
    {
        for (int j = 0; j < V; j++)
            printf("%d ", graph[i][j]);
        printf("\n");
    }

    return 0;
}










23.Implement hashing to address collision resolution technique using double hashing/ Quadratic probing

#include <stdio.h>
#define SIZE 10

int hashTable[SIZE];

void init()
{
    for (int i = 0; i < SIZE; i++)
        hashTable[i] = -1;
}

void insert(int key)
{
    int index = key % SIZE;

    if (hashTable[index] == -1)
        hashTable[index] = key;
    else
    {
        for (int i = 1; i < SIZE; i++)
        {
            int newIndex = (index + i * i) % SIZE;
            if (hashTable[newIndex] == -1)
            {
                hashTable[newIndex] = key;
                return;
            }
        }
        printf("Hash Table Full\n");
    }
}

void display()
{
    for (int i = 0; i < SIZE; i++)
        printf("Index %d : %d\n", i, hashTable[i]);
}

int main()
{
    init();

    insert(23);
    insert(43);
    insert(13);
    insert(27);
    insert(33);

    printf("Hash Table:\n");
    display();

    return 0;
}







24.Write a C program to check if the graph is connected or not

#include <stdio.h>
#define V 5

int graph[V][V] = {
    {0,1,0,1,0},
    {1,0,1,0,0},
    {0,1,0,1,1},
    {1,0,1,0,1},
    {0,0,1,1,0}
};

int visited[V] = {0};

void dfs(int v)
{
    visited[v] = 1;
    for (int i = 0; i < V; i++)
        if (graph[v][i] && !visited[i])
            dfs(i);
}

int main()
{
    dfs(0);

    for (int i = 0; i < V; i++)
    {
        if (!visited[i])
        {
            printf("Graph is NOT Connected");
            return 0;
        }
    }

    printf("Graph is Connected");
    return 0;
}
