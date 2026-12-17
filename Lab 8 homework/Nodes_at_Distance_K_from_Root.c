#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left, *right;
};

struct Node* createNode(int data)
{
    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

void printKDistance(struct Node *root, int k)
{
    if(root == NULL)
        return;

    if(k == 0)
    {
        printf("%d ", root->data);
        return;
    }

    printKDistance(root->left, k - 1);
    printKDistance(root->right, k - 1);
}

int main()
{
    struct Node *root = createNode(1);

    root->left = createNode(2);
    root->right = createNode(3);

    root->left->left = createNode(4);
    root->left->right = createNode(5);

    int k;

    printf("Enter distance k: ");
    scanf("%d", &k);

    printf("Nodes at distance %d: ", k);

    printKDistance(root, k);

    return 0;
}