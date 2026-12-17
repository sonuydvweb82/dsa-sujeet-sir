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

int minDepth(struct Node *root)
{
    if(root == NULL)
        return 0;

    if(root->left == NULL && root->right == NULL)
        return 1;

    if(root->left == NULL)
        return 1 + minDepth(root->right);

    if(root->right == NULL)
        return 1 + minDepth(root->left);

    int left = minDepth(root->left);
    int right = minDepth(root->right);

    return 1 + (left < right ? left : right);
}

int maxDepth(struct Node *root)
{
    if(root == NULL)
        return 0;

    int left = maxDepth(root->left);
    int right = maxDepth(root->right);

    return 1 + (left > right ? left : right);
}

int main()
{
    struct Node *root = createNode(1);

    root->left = createNode(2);
    root->right = createNode(3);

    root->left->left = createNode(4);
    root->left->right = createNode(5);

    printf("Min depth = %d\n", minDepth(root));
    printf("Max depth = %d\n", maxDepth(root));

    return 0;
}