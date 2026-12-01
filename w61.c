#include <stdio.h>
#include <stdlib.h>

// Structure of a Binary Search Tree node
struct Node {
    int data;
    struct Node *left;
    struct Node *right;
};

// Function to create a new node
struct Node* createNode(int value) {
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

// a. Function to construct (insert into) a Binary Search Tree
struct Node* insert(struct Node* root, int value) {
    // If the tree is empty, return a new node
    if (root == NULL) {
        return createNode(value);
    }

    // Otherwise, recur down the tree
    if (value < root->data) {
        root->left = insert(root->left, value);
    } else if (value > root->data) {
        root->right = insert(root->right, value);
    }

    // Return the unchanged node pointer
    return root;
}

// b. Traversal Methods

// 1. In-order Traversal (Left -> Root -> Right)
// Note: This also displays elements in sorted ascending order
void inorder(struct Node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}

// 2. Pre-order Traversal (Root -> Left -> Right)
void preorder(struct Node* root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}

// 3. Post-order Traversal (Left -> Right -> Root)
void postorder(struct Node* root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}

// c. Function to display the elements in the tree
void display(struct Node* root) {
    if (root == NULL) {
        printf("The tree is empty.\n");
        return;
    }
    printf("\nElements in the tree (In-order / Sorted): ");
    inorder(root);
    printf("\n");
}

// Main function with menu-driven interface
int main() {
    struct Node* root = NULL;
    int choice, n, value;

    while (1) {
        printf("\n--- Binary Search Tree Operations ---\n");
        printf("1. Construct / Insert elements into BST\n");
        printf("2. Traverse the tree (In-order, Pre-order, Post-order)\n");
        printf("3. Display elements in the tree\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("How many elements do you want to insert? ");
                scanf("%d", &n);
                printf("Enter %d integers:\n", n);
                for (int i = 0; i < n; i++) {
                    scanf("%d", &value);
                    root = insert(root, value);
                }
                printf("BST constructed successfully.\n");
                break;

            case 2:
                if (root == NULL) {
                    printf("Tree is empty. Please insert elements first.\n");
                } else {
                    printf("\nIn-order Traversal: ");
                    inorder(root);
                    printf("\nPre-order Traversal: ");
                    preorder(root);
                    printf("\nPost-order Traversal: ");
                    postorder(root);
                    printf("\n");
                }
                break;

            case 3:
                display(root);
                break;

            case 4:
                exit(0);

            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}
