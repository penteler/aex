Also point out spelling mistakes wherever you may find them:
declaration of a struct Node data type/structure with a data field, a pointer to left and right (so a struct Node n could have a pointer *ptr containing its memory address,  ptr->left and  ptr->right for storing addresses of the right and left nodes)
```
struct Node
{
    int data;
    struct Node *left;
    struct Node *right;
};
```
createNode function takes an int as an argument and returns a `struct Node*` declares a `struct Node *newNode` allocates memory for the `sizeof(struct Node)` , then it returns that memory address and we are assigning that address to the pointer newNode, we are also using `(struct Node*)`for typecasting the `void *` returned by malloc(), Then the data field gets populated with the int that was provided as an argument left and right are initialised to NULL and the newNode is ready to be returned with the address allocated by malloc() for the purpose of any function call in particular.
```
struct Node* createNode(int value)
{
    struct Node *newNode;

    newNode = (struct Node*)malloc(sizeof(struct Node));

    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;

    return newNode;
}

```
the levelOrder() function does not return anything and it takes a `struct Node *` as an argument, declares a `struct Node *queue[100]` as an array of a hundred pointers to `struct Node`s or an array of 100 `struct Node *` but lets make it clear that it is initially empty the hundred only indicates the capacity/vacancy rather than the population/occupancy, front and rear are both declared as integers and initialized to 0, we are also declaring a `struct Node *temp` for the upcoming switcharoos and we have to check if `root == NULL` before continuing with the execution of the program.
```
void levelOrder(struct Node *root)
{
    struct Node *queue[100];
    int front = 0, rear = 0;
    struct Node *temp;

    if (root == NULL)
        return;
```
moving on the `struct Node *` that was passed as an argument gets assigned space at index `queue[0]` and the rear gets an increment to `1`, `while (front < rear)` which it will be initially, that very same `struct Node *` that was passed as an argument will be passed over to temp to print `temp->data` check if `temp->left != NULL` which it might be but if it isn't `temp->left` gets inserted at index `queue[1]`, rear gets incremented the same conditional operation is executed with `temp->right` the right and left might be the root nodes of the right and left subtrees underneath the root node that we had started out with if that is the case both right and left will not be NULL and `queue[rear]` will be sequentially assigned `temp->left` before being incremented and then again `temp->right` and it was already one step ahead of the front before front was incremented but eventually we will end up looping up to the leaf nodes at which point right and left will be NULL rear will not be incremented not even once front on the other hand will be incremented as the values in the data field of each node is printed one by one when `front == rear` this loop will be terminated.
```
    queue[rear++] = root;

    while (front < rear)
    {
        temp = queue[front++];
        printf("%d ", temp->data);
        if (temp->left != NULL)
        {
            queue[rear++] = temp->left;
        }
        if (temp->right != NULL)
        {
            queue[rear++] = temp->right;
        }
    }
}
```
going through your example: 
1- front is initially 0 while rear is 1 so the loop runs queue[0] already contains 1, temp picks up the root, front gets incremented to 1, prints 1, 1 left is 2 so queue[1] gets 2,rear gets incremented to 2, 1 right is 3 so queue[2] gets 3 and rear is now 3
2- (front is 1 rear is 3) temp gets queue[1], front = 2, prints 2, 2 left 4, queue[3] gets 4, rear  = 4, 2 right is 5, queue[4] gets 5, rear = 5
3- (front = 2 rear = 5 ) temp gets queue[2], front = 3, prints 3, 3 left 6, queue[5] gets 6, rear = 6, 3 right is 7, queue[6] gets 7, rear = 7
4- (front = 3  rear = 7) temp gets queue[3], front = 4, prints 4, 4 left is NULL, queue[] stays the same, rear stays the same , 4 right is also NULL, queue[] stays the same , rear stays the same
5- (front = 4   rear = 7) temp gets queue[4], front = 5, prints 5, 5 left is NULL, queue[] stays the same, rear stays the same , 5 right is also NULL, queue[] stays the same , rear stays the same
6- (front = 5  rear = 7) temp gets queue[5], front = 6, prints 6, 6 left is NULL, queue[] stays the same, rear stays the same , 6 right is also NULL, queue[] stays the same , rear stays the same
7- (front = 6  rear = 7) temp gets queue[6], front = 7, prints 7, 7 left is NULL, queue[] stays the same, rear stays the same , 7 right is also NULL, queue[] stays the same , rear stays the same
-  (front =   rear = ) temp gets queue[], front = , prints , left is , queue[] gets, rear = , right is , 
queue[] gets , rear =

