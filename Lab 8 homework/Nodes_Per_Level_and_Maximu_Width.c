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

int main()
{
    struct Node *root = createNode(1);

    root->left = createNode(2);
    root->right = createNode(3);

    root->left->left = createNode(4);
    root->left->right = createNode(5);

    struct Node *queue[100];

    int front = 0, rear = 0;
    int level = 1, maxWidth = 0;

    queue[rear++] = root;

    while(front < rear)
    {
        int count = rear - front;

        printf("Level %d: %d\n", level, count);

        if(count > maxWidth)
            maxWidth = count;

        for(int i = 0; i < count; i++)
        {
            struct Node *temp = queue[front++];

            if(temp->left != NULL)
                queue[rear++] = temp->left;

            if(temp->right != NULL)
                queue[rear++] = temp->right;
        }

        level++;
    }

    printf("Max width = %d", maxWidth);

    return 0;
}