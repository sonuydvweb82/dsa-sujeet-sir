#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left, *right;
};

struct Node* createTree()
{
    int data;

    scanf("%d", &data);

    if(data == -1)
        return NULL;

    struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data = data;

    newNode->left = createTree();
    newNode->right = createTree();

    return newNode;
}

int identical(struct Node *root1, struct Node *root2)
{
    if(root1 == NULL && root2 == NULL)
        return 1;

    if(root1 == NULL || root2 == NULL)
        return 0;

    if(root1->data != root2->data)
        return 0;

    return identical(root1->left, root2->left) &&
           identical(root1->right, root2->right);
}

int main()
{
    struct Node *root1, *root2;

    printf("Enter first tree in preorder (-1 for NULL):\n");
    root1 = createTree();

    printf("Enter second tree in preorder (-1 for NULL):\n");
    root2 = createTree();

    if(identical(root1, root2))
        printf("Identical");
    else
        printf("Not identical");

    return 0;
}