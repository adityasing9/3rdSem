#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* createNode(int data) {
    struct Node* n = (struct Node*)malloc(sizeof(struct Node));
    n->data = data;
    n->left = n->right = NULL;
    return n;
}

struct Node* insert(struct Node* root, int data) {
    if (root == NULL)
        return createNode(data);

    if (data < root->data)
        root->left = insert(root->left, data);
    else if (data > root->data)
        root->right = insert(root->right, data);

    return root;
}

void inorder(struct Node* root) {
    if (root) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

void preorder(struct Node* root) {
    if (root) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

void postorder(struct Node* root) {
    if (root) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

struct Node* search(struct Node* root, int key) {
    if (root == NULL || root->data == key)
        return root;
    if (key < root->data)
        return search(root->left, key);
    else
        return search(root->right, key);
}

int main() {
    struct Node* root = NULL;
    int choice, key;

    int arr[] = {6, 9, 5, 2, 8, 15, 24, 14, 7, 8, 5, 2};
    int n = sizeof(arr) / sizeof(arr[0]);

    /* MENU PRINTED ONCE */
    printf("1.Create BST\n");
    printf("2.Traverse BST\n");
    printf("3.Search\n");
    printf("4.Exit\n\n");

    while (1) {
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                root = NULL;
                for (int i = 0; i < n; i++)
                    root = insert(root, arr[i]);
                printf("BST created\n\n");
                break;

            case 2:
                printf("Inorder: ");
                inorder(root);
                printf("\nPreorder: ");
                preorder(root);
                printf("\nPostorder: ");
                postorder(root);
                printf("\n\n");
                break;

            case 3:
                printf("Enter key: ");
                scanf("%d", &key);
                if (search(root, key))
                    printf("Element found\n\n");
                else
                    printf("Element not found\n\n");
                break;

            case 4:
                printf("Exiting\n");
                exit(0);

            default:
                printf("Invalid choice\n\n");
        }
    }
}










/*

1.Create BST
2.Traverse BST
3.Search
4.Exit

Enter choice: 1
BST created

Enter choice: 2
Inorder: 2 5 6 7 8 9 14 15 24 
Preorder: 6 5 2 9 8 7 15 14 24 
Postorder: 2 5 7 8 14 24 15 9 6 

Enter choice: 3
Enter key: 15
Element found

Enter choice: 3
Enter key: 10
Element not found

Enter choice: 4
Exiting



*/