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
    int n, i, sum = 0;
    int arr[100];

    struct Node *root = NULL;
    struct Node *queue[100];

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter level order elements (-1 for NULL): ");
    for(i = 0; i < n; i++)
        scanf("%d", &arr[i]);

    if(arr[0] == -1)
        return 0;

    root = createNode(arr[0]);

    int front = 0, rear = 0, j = 1;
    queue[rear++] = root;

    while(front < rear && j < n)
    {
        struct Node *temp = queue[front++];

        if(arr[j] != -1)
        {
            temp->left = createNode(arr[j]);
            queue[rear++] = temp->left;
        }
        j++;

        if(j < n && arr[j] != -1)
        {
            temp->right = createNode(arr[j]);
            queue[rear++] = temp->right;
        }
        j++;
    }

    printf("Level Order: ");

    front = 0;
    rear = 0;
    queue[rear++] = root;

    while(front < rear)
    {
        struct Node *temp = queue[front++];
        printf("%d ", temp->data);
        sum += temp->data;

        if(temp->left != NULL)
            queue[rear++] = temp->left;

        if(temp->right != NULL)
            queue[rear++] = temp->right;
    }

    printf("\nSum = %d", sum);

    return 0;
}