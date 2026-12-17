#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node *left, *right;
};

struct Node* insert(struct Node *root, int data)
{
    if(root == NULL)
    {
        struct Node *newNode = (struct Node*)malloc(sizeof(struct Node));

        newNode->data = data;
        newNode->left = NULL;
        newNode->right = NULL;

        return newNode;
    }

    if(data < root->data)
        root->left = insert(root->left, data);

    else if(data > root->data)
        root->right = insert(root->right, data);

    return root;
}

void kthSmallest(struct Node *root, int k, int *count, int *answer)
{
    if(root == NULL || *count >= k)
        return;

    kthSmallest(root->left, k, count, answer);

    (*count)++;

    if(*count == k)
    {
        *answer = root->data;
        return;
    }

    kthSmallest(root->right, k, count, answer);
}

int main()
{
    struct Node *root = NULL;

    int n, data, k;
    int count = 0, answer = -1;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter BST elements: ");

    for(int i = 0; i < n; i++)
    {
        scanf("%d", &data);
        root = insert(root, data);
    }

    printf("Enter k: ");
    scanf("%d", &k);

    kthSmallest(root, k, &count, &answer);

    if(count >= k)
        printf("%dth smallest = %d", k, answer);
    else
        printf("Invalid k");

    return 0;
}