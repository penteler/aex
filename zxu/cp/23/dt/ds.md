MCS-208: C Programs for All Algorithms
Below are C implementations for the algorithms in your question paper. I've kept them beginner-friendly, using basic arrays, structures, pointers, stacks and queues.

Each program is independent, so you can compile and run it separately.
1(a). Addition of two matrices
#include <stdio.h>

int main() {
    int a[10][10], b[10][10];
    int c[10][10], m, n, i, j;

    printf("Enter rows and columns: ");
    scanf("%d%d", &m, &n);

    printf("Enter first matrix:\n");
    for(i=0; i<m; i++)
        for(j=0; j<n; j++)
            scanf("%d", &a[i][j]);

    printf("Enter second matrix:\n");
    for(i=0; i<m; i++)
        for(j=0; j<n; j++)
            scanf("%d", &b[i][j]);

    for(i=0; i<m; i++)
        for(j=0; j<n; j++)
            c[i][j] = a[i][j] + b[i][j];

    printf("Sum:\n");
    for(i=0; i<m; i++) {
        for(j=0; j<n; j++)
            printf("%d ", c[i][j]);
        printf("\n");
    }

    return 0;
}


1(b). Queue using a linked list
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

struct Node *front = NULL;
struct Node *rear = NULL;

void enqueue(int value) {
    struct Node *newnode;
    newnode = malloc(sizeof(struct Node));

    newnode->data = value;
    newnode->next = NULL;

    if(front == NULL)
        front = rear = newnode;
    else {
        rear->next = newnode;
        rear = newnode;
    }
}

void dequeue() {
    struct Node *temp;

    if(front == NULL) {
        printf("Queue is empty\n");
        return;
    }

    temp = front;
    printf("Deleted: %d\n", temp->data);

    front = front->next;

    if(front == NULL)
        rear = NULL;

    free(temp);
}

void display() {
    struct Node *temp = front;

    while(temp != NULL) {
        printf("%d ", temp->data);
        temp = temp->next;
    }
    printf("\n");
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);

    display();
    dequeue();
    display();

    return 0;
}


1(c). Non-recursive postorder traversal of a binary tree
This program uses two stacks.
#include <stdio.h>

#define MAX 100

struct Node {
    int data;
    struct Node *left, *right;
};

struct Node* create(int x) {
    struct Node *n = malloc(sizeof(struct Node));
    n->data = x;
    n->left = n->right = NULL;
    return n;
}


Add #include <stdlib.h> for malloc.
void postorder(struct Node *root) {
    struct Node *s1[MAX], *s2[MAX];
    int top1 = -1, top2 = -1;
    struct Node *temp;

    if(root == NULL)
        return;

    s1[++top1] = root;

    while(top1 != -1) {
        temp = s1[top1--];
        s2[++top2] = temp;

        if(temp->left != NULL)
            s1[++top1] = temp->left;

        if(temp->right != NULL)
            s1[++top1] = temp->right;
    }

    while(top2 != -1)
        printf("%d ", s2[top2--]->data);
}

int main() {
    struct Node *root = create(1);

    root->left = create(2);
    root->right = create(3);
    root->left->left = create(4);
    root->left->right = create(5);

    postorder(root);

    return 0;
}


Output:
4 5 2 3 1


1(d). Hashing using linear probing
This program resolves collisions using linear probing.
#include <stdio.h>

#define SIZE 10

int hash[SIZE];

void insert(int key) {
    int index = key % SIZE;
    int start = index;

    while(hash[index] != -1) {
        index = (index + 1) % SIZE;

        if(index == start) {
            printf("Hash table full\n");
            return;
        }
    }

    hash[index] = key;
}

void display() {
    int i;

    for(i=0; i<SIZE; i++)
        printf("%d : %d\n", i, hash[i]);
}

int main() {
    int i;

    for(i=0; i<SIZE; i++)
        hash[i] = -1;

    insert(25);
    insert(35);
    insert(45);
    insert(15);

    display();

    return 0;
}


Here, all four keys have the same initial hash index (5), so linear probing searches for the next available positions.
2(a). DFS and BFS traversal
The following program implements both algorithms using an adjacency matrix.
#include <stdio.h>

int a[10][10], visited[10];
int n;

void DFS(int v) {
    int i;

    visited[v] = 1;
    printf("%d ", v);

    for(i=0; i<n; i++) {
        if(a[v][i] && !visited[i])
            DFS(i);
    }
}

void BFS(int start) {
    int q[10], front=0, rear=0;
    int i, v;

    for(i=0; i<n; i++)
        visited[i] = 0;

    q[rear++] = start;
    visited[start] = 1;

    while(front < rear) {
        v = q[front++];
        printf("%d ", v);

        for(i=0; i<n; i++) {
            if(a[v][i] && !visited[i]) {
                q[rear++] = i;
                visited[i] = 1;
            }
        }
    }
}

int main() {
    int i, j, start;

    printf("Enter number of vertices: ");
    scanf("%d", &n);

    printf("Enter adjacency matrix:\n");
    for(i=0; i<n; i++)
        for(j=0; j<n; j++)
            scanf("%d", &a[i][j]);

    printf("Enter starting vertex: ");
    scanf("%d", &start);

    printf("DFS: ");
    for(i=0; i<n; i++)
        visited[i] = 0;
    DFS(start);

    printf("\nBFS: ");
    BFS(start);

    return 0;
}


Note: Vertices are numbered from 0 to n-1.
2(b). Time and space complexity demonstration
Time complexity is calculated by counting how many times operations execute. Space complexity is calculated by considering additional memory requirements.

Example: Sum of array elements.
#include <stdio.h>

int main() {
    int a[100], n, i, sum=0;

    printf("Enter n: ");
    scanf("%d", &n);

    for(i=0; i<n; i++)
        scanf("%d", &a[i]);

    for(i=0; i<n; i++)
        sum += a[i];

    printf("Sum = %d", sum);

    return 0;
}


- Time complexity: O(n), because the loop executes n times.
- Auxiliary space complexity: O(1), because only a fixed number of extra variables are used.
- Total storage including the input array: O(n).
3(a). Stack implementation using an array
#include <stdio.h>

#define MAX 5

int stack[MAX];
int top = -1;

void push(int x) {
    if(top == MAX-1) {
        printf("Stack Overflow\n");
        return;
    }

    stack[++top] = x;
}

void pop() {
    if(top == -1) {
        printf("Stack Underflow\n");
        return;
    }

    printf("Deleted: %d\n", stack[top--]);
}

void display() {
    int i;

    for(i=top; i>=0; i--)
        printf("%d\n", stack[i]);
}

int main() {
    push(10);
    push(20);
    push(30);

    display();

    pop();

    printf("After POP:\n");
    display();

    return 0;
}


3(b). Singly linked list and counting nodes
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int count(struct Node *head) {
    int total = 0;

    while(head != NULL) {
        total++;
        head = head->next;
    }

    return total;
}

int main() {
    struct Node *head, *second, *third;

    head = malloc(sizeof(struct Node));
    second = malloc(sizeof(struct Node));
    third = malloc(sizeof(struct Node));

    head->data = 10;
    head->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = NULL;

    printf("Number of nodes: %d", count(head));

    free(head);
    free(second);
    free(third);

    return 0;
}


Output:
Number of nodes: 3


4(a). Kruskal's algorithm – Minimum Spanning Tree
This program uses the Disjoint Set (Union-Find) method to detect cycles.
#include <stdio.h>

struct Edge {
    int u, v, w;
};

int parent[20];

int find(int x) {
    while(parent[x] != x)
        x = parent[x];

    return x;
}

void unite(int a, int b) {
    parent[find(a)] = find(b);
}

int main() {
    struct Edge e[50], temp;
    int n, m, i, j, cost=0, count=0;

    printf("Enter vertices and edges: ");
    scanf("%d%d", &n, &m);

    for(i=0; i<m; i++)
        scanf("%d%d%d", &e[i].u,
              &e[i].v, &e[i].w);

    for(i=0; i<n; i++)
        parent[i] = i;

    for(i=0; i<m-1; i++) {
        for(j=0; j<m-i-1; j++) {
            if(e[j].w > e[j+1].w) {
                temp = e[j];
                e[j] = e[j+1];
                e[j+1] = temp;
            }
        }
    }

    printf("Selected edges:\n");

    for(i=0; i<m && count<n-1; i++) {
        int a = find(e[i].u);
        int b = find(e[i].v);

        if(a != b) {
            printf("%d - %d : %d\n",
                   e[i].u, e[i].v, e[i].w);

            unite(a, b);
            cost += e[i].w;
            count++;
        }
    }

    if(count != n-1)
        printf("Graph is disconnected\n");
    else
        printf("Minimum cost = %d\n", cost);

    return 0;
}


Input example:
5 7
0 1 1
1 2 2
0 2 3
1 3 4
2 3 5
2 4 6
3 4 7


Output:
Selected edges:
0 - 1 : 1
1 - 2 : 2
1 - 3 : 4
2 - 4 : 6
Minimum cost = 13


4(b). AVL tree insertion and rotations
This program implements all four AVL rotations.
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int key, height;
    struct Node *left, *right;
};

int max(int a, int b) {
    return (a > b) ? a : b;
}

int height(struct Node *n) {
    if(n == NULL)
        return 0;
    return n->height;
}

struct Node* create(int key) {
    struct Node *n = malloc(sizeof(struct Node));

    n->key = key;
    n->height = 1;
    n->left = n->right = NULL;

    return n;
}

struct Node* rightRotate(struct Node *y) {
    struct Node *x = y->left;
    struct Node *t = x->right;

    x->right = y;
    y->left = t;

    y->height = 1 + max(height(y->left),
                        height(y->right));

    x->height = 1 + max(height(x->left),
                        height(x->right));

    return x;
}

struct Node* leftRotate(struct Node *x) {
    struct Node *y = x->right;
    struct Node *t = y->left;

    y->left = x;
    x->right = t;

    x->height = 1 + max(height(x->left),
                        height(x->right));

    y->height = 1 + max(height(y->left),
                        height(y->right));

    return y;
}

int balance(struct Node *n) {
    if(n == NULL)
        return 0;

    return height(n->left) - height(n->right);
}

struct Node* insert(struct Node *root, int key) {
    if(root == NULL)
        return create(key);

    if(key < root->key)
        root->left = insert(root->left, key);
    else if(key > root->key)
        root->right = insert(root->right, key);
    else
        return root;

    root->height = 1 + max(height(root->left),
                           height(root->right));

    int b = balance(root);

    if(b > 1 && key < root->left->key)
        return rightRotate(root);

    if(b < -1 && key > root->right->key)
        return leftRotate(root);

    if(b > 1 && key > root->left->key) {
        root->left = leftRotate(root->left);
        return rightRotate(root);
    }

    if(b < -1 && key < root->right->key) {
        root->right = rightRotate(root->right);
        return leftRotate(root);
    }

    return root;
}

void inorder(struct Node *root) {
    if(root != NULL) {
        inorder(root->left);
        printf("%d ", root->key);
        inorder(root->right);
    }
}

int main() {
    struct Node *root = NULL;

    root = insert(root, 30);
    root = insert(root, 20);
    root = insert(root, 10);
    root = insert(root, 25);
    root = insert(root, 40);
    root = insert(root, 50);

    printf("Inorder traversal: ");
    inorder(root);

    return 0;
}


Output:
Inorder traversal: 10 20 25 30 40 50


Remember the four cases:
Case	Rotation
LL	Right rotation
RR	Left rotation
LR	Left then right
RL	Right then left


5(a). Infix to postfix conversion
The following C program converts an infix expression into postfix notation.

It supports:
- Addition (+)
- Subtraction (-)
- Multiplication (*)
- Division (/)
- Exponentiation (^)
- Parentheses
#include <stdio.h>
#include <ctype.h>

char stack[100];
int top = -1;

int priority(char c) {
    if(c == '^') return 3;
    if(c == '*' || c == '/') return 2;
    if(c == '+' || c == '-') return 1;
    return 0;
}

void push(char c) {
    stack[++top] = c;
}

char pop() {
    return stack[top--];
}

int main() {
    char infix[100], postfix[100];
    int i, j=0;
    char c;

    printf("Enter infix expression: ");
    scanf("%s", infix);

    for(i=0; infix[i]!='\0'; i++) {
        c = infix[i];

        if(isalnum(c))
            postfix[j++] = c;

        else if(c == '(')
            push(c);

        else if(c == ')') {
            while(top != -1 && stack[top] != '(')
                postfix[j++] = pop();

            pop();
        }

        else {
            while(top != -1 && stack[top] != '(' &&
                 (priority(stack[top]) > priority(c) ||
                 (priority(stack[top]) == priority(c) &&
                  c != '^')))
                postfix[j++] = pop();

            push(c);
        }
    }

    while(top != -1)
        postfix[j++] = pop();

    postfix[j] = '\0';

    printf("Postfix: %s", postfix);

    return 0;
}


Example:

Input:
a+b*c


Output:
abc*+



5(b). Quick Sort in C
This program sorts an array in ascending order using the Quick Sort algorithm.
#include <stdio.h>

void quicksort(int a[], int low, int high) {
    int i, j, pivot, temp;

    if(low < high) {
        pivot = a[high];
        i = low - 1;

        for(j=low; j<high; j++) {
            if(a[j] <= pivot) {
                i++;

                temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }

        temp = a[i+1];
        a[i+1] = a[high];
        a[high] = temp;

        int p = i+1;

        quicksort(a, low, p-1);
        quicksort(a, p+1, high);
    }
}

int main() {
    int a[] = {10, 5, 6, 7, 15, 8};
    int n = 6, i;

    quicksort(a, 0, n-1);

    printf("Sorted array: ");

    for(i=0; i<n; i++)
        printf("%d ", a[i]);

    return 0;
}


Output:
Sorted array: 5 6 7 8 10 15


Time complexity:
Case	Complexity
Best	O(n log n)
Average	O(n log n)
Worst	O(n²)


Complete program checklist
Question	C program	Status
1(a)	Matrix addition	Done
1(b)	Queue using linked list	Done
1(c)	Non-recursive postorder	Done
1(d)	Hashing with linear probing	Done
2(a)	DFS and BFS	Done
2(b)	Complexity demonstration	Done
3(a)	Stack using array	Done
3(b)	Singly linked list counting	Done
4(a)	Kruskal's algorithm	Done
4(b)	AVL tree	Done
5(a)	Infix to postfix	Done
5(b)	Quick Sort	Done

A small note: The postorder program needs #include <stdlib.h> alongside #include <stdio.h> for memory allocation.

For exam preparation, I recommend learning the stack, queue, linked list, tree traversal, DFS/BFS and sorting programs particularly well. These are useful foundations for understanding many of the other algorithms.

# **MCS-208: Data Structures and Algorithms — Solved Question Paper**

Below are exam-oriented answers for all questions. I've used simple language, algorithms, examples, and diagrams where useful. Each answer is structured for a **10-mark question**.

# **1. (a) What are arrays? Write an algorithm for addition of two matrices.**

### **1. Arrays**

An **array** is a linear data structure that stores a collection of elements of the same data type in consecutive memory locations.

Each element is accessed using an index (position).

**Example:**

`A = [10, 20, 30, 40, 50]`

- Array name: A
- Index: 0, 1, 2, 3, 4
- A[0] = 10
- A[2] = 30

**Characteristics of arrays:**

1. Stores elements of the same data type.
2. Elements are stored in contiguous memory locations.
3. Elements can be accessed directly using an index.
4. Array size is generally fixed at the time of creation.
5. Insertion and deletion can be costly because elements may need shifting.

### **2. Addition of two matrices**

Matrix addition is performed by adding corresponding elements of two matrices.

For addition, both matrices must have the same number of rows and columns.

Example:

\\[ A=\begin{bmatrix}1&2\\\3&4\end{bmatrix} \\]

\\[ B=\begin{bmatrix}5&6\\\7&8\end{bmatrix} \\]

Their sum is:

\\[ C=A+B=\begin{bmatrix}1+5&2+6\\\3+7&4+8\end{bmatrix} \\]

\\[ C=\begin{bmatrix}6&8\\\10&12\end{bmatrix} \\]

**Algorithm: Matrix Addition**

```
Algorithm Matrix_Addition(A, B, m, n)

1. Start
2. For i = 0 to m-1
3.     For j = 0 to n-1
4.         C[i][j] = A[i][j] + B[i][j]
5.     End For
6. End For
7. Display matrix C
8. Stop
```

**Time Complexity:** O(m × n)

**Space Complexity:** O(m × n) for the result matrix.

# **1. (b) Describe the implementation of a queue using a linked list.**

A **queue** is a linear data structure that follows the FIFO (First In, First Out) principle.

This means the element inserted first is removed first.

Example: A queue of people waiting for a ticket.

### **Queue using a linked list**

A linked list consists of nodes. Each node contains:

1. Data – stores the element.
2. Next – stores the address of the next node.

Two pointers are maintained:

- FRONT: Points to the first node.
- REAR: Points to the last node.

[Queue - Linked List Implementation - GeeksforGeeks](https://images.openai.com/static-rsc-4/v6l7C3GlYsYgFi-pO4Wk02rsZxjVfHU-xLL1rsRx8JD7Y0g7M8Bc40Vr2602_V4wVs-92C8_oPaRMofhr6gOrgNgwcVt1PXYt_NGa4pRhG5EIlJACiccwVo_Wu7qvWpMs2WVhoEleEPZxHGm6A5oWWuN2OiVoSFSk2GXEtPRzWc?purpose=inline)

[geeksforgeeks.org](https://www.geeksforgeeks.org/dsa/queue-linked-list-implementation/?utm_source=chatgpt.com)

### **Operations**

**1. Enqueue (Insertion)**

Adds an element at the REAR.

Algorithm:

```
ENQUEUE(value)

1. Create a new node.
2. Set newnode.data = value.
3. Set newnode.next = NULL.
4. If FRONT == NULL:
       FRONT = REAR = newnode.
5. Else:
       REAR.next = newnode.
       REAR = newnode.
6. Stop.
```

**2. Dequeue (Deletion)**

Removes an element from the FRONT.

Algorithm:

```
DEQUEUE()

1. If FRONT == NULL:
       Display "Queue is Empty".
       Return.
2. temp = FRONT.
3. FRONT = FRONT.next.
4. If FRONT == NULL:
       REAR = NULL.
5. Delete temp.
6. Stop.
```

### **Example**

Initially:

`FRONT = REAR = NULL`

Insert 10, 20 and 30:

FRONT

**10**

**20**

**30**

REAR

Linked-list queue

After deleting one element:

`FRONT → 20 → 30 → NULL`

### **Advantages**

1. Dynamic memory allocation.
2. No fixed size limitation.
3. Insertion and deletion take O(1) time.
4. Memory is allocated as required.

### **Disadvantages**

1. Extra memory is required for pointers.
2. Implementation is more complex than an array.
3. Random access is not possible.

# **1. (c) Write non-recursive algorithm for postorder traversal of a binary tree. Explain with an example.**

**Postorder traversal** is a tree traversal technique in which nodes are visited in the following order:

1. Left subtree
2. Right subtree
3. Root node

It is also known as **Left – Right – Root (LRN)**.

### **Example**

Consider the following binary tree:

[Tree Traversals (Inorder, Preorder, Postorder, Levelorder) · Maratom's Study Blog](https://images.openai.com/static-rsc-4/t4_LIx6kr5jy-KNurV3oxOex8FNisQNBMJKmIM-2si7aM4YrWuZkXp2wCeNdAF0N98sxULDrZ0jAXHRxG6f5h3hIp0kV0jEsEx7TKMRXicE_O_n4wC7SjD92tg9mOHXqdEL5mp0hu2liICkOMyBJtYUkdQ99L6vLmKZcNa7AS54?purpose=inline)

[hyosup0513.github.io](https://hyosup0513.github.io/data%20structure/2020/06/12/Tree-Traversals-%28Inorder%2C-Preorder%2C-Postorder%2C-Levelorder%29.html?utm_source=chatgpt.com)

The tree is:

```
        A
       / \
      B   C
     / \
    D   E
```

Postorder traversal:

- Visit left subtree: D, E, B
- Visit right subtree: C
- Visit root: A

**Output: D, E, B, C, A**

### **Non-recursive algorithm**

We can use two stacks to perform postorder traversal without recursion.

```
POSTORDER(root)

1. If root == NULL, return.

2. Create two empty stacks S1 and S2.

3. Push root into S1.

4. While S1 is not empty:

       node = Pop(S1)
       Push(S2, node)

       If node.left != NULL:
           Push(S1, node.left)

       If node.right != NULL:
           Push(S1, node.right)

5. While S2 is not empty:
       Print Pop(S2).

6. Stop.
```

### **Explanation**

- Stack S1 is used to process the nodes.
- Stack S2 stores nodes in reverse postorder.
- Finally, popping S2 produces Left-Right-Root order.

**Output:** D E B C A

**Time Complexity:** O(n)

**Space Complexity:** O(n)

Where n is the total number of nodes.

# **1. (d) Explain collision in hashing. What methods can be employed to address collisions?**

### **Hashing**

Hashing is a technique used to store and retrieve data quickly using a hash function.

A hash function converts a key into an index of a hash table.

Example:

`h(key) = key % 10`

If key = 25:

`h(25) = 25 % 10 = 5`

Therefore, 25 is stored at index 5.

### **Collision**

A collision occurs when two or more keys produce the same hash table index.

Example:

`h(25) = 25 % 10 = 5`

`h(35) = 35 % 10 = 5`

Both keys produce index 5.

This situation is called a collision.

### **Methods to resolve collisions**

**1. Separate Chaining**

In this method, each index of the hash table contains a linked list.

All elements having the same hash index are stored in that linked list.

[Hashing - HackMD](https://images.openai.com/static-rsc-4/TzfHOIlcwRgF_ZdDA8_btGSCoxA-jQNr96kR9qOZHhYIZvZxnVjTZq-R8yej7vl9Ejj4_Nkk_JvKh9j44BvDjvx9NfLL19jU0EUHzPgZL-DlvpJ6DlpVNILoDSOWf5JvAAZLmK_pw9_AvgeNaM5F0X8nQZxqjhhMB-7sh-E2CVE?purpose=inline)

[hackmd.io](https://hackmd.io/%40SukanyaPai/Hashing?utm_source=chatgpt.com)

Example:

```
Index 5 → 25 → 35 → 45
```

**2. Linear Probing**

In this method, if a position is occupied, the next available position is searched.

Formula:

`h(k, i) = (h(k) + i) % m`

Example:

- 25 is stored at index 5.
- 35 also hashes to index 5.
- Index 6 is checked and used if empty.

**3. Quadratic Probing**

Instead of checking the next position sequentially, quadratic probing checks positions using quadratic increments.

Formula:

`h(k, i) = (h(k) + i²) % m`

**4. Double Hashing**

Two hash functions are used.

If a collision occurs, the second hash function determines the next position.

Formula:

`h(k, i) = (h1(k) + i × h2(k)) % m`

### **Conclusion**

Collision resolution techniques help store multiple keys efficiently and reduce searching problems in hash tables.

# **2. (a) What is Depth First Search (DFS)? How does it differ from Breadth First Search (BFS)? Give examples.**

### **Depth First Search (DFS)**

DFS is a graph traversal technique in which we explore a path as deeply as possible before returning to explore another path.

It uses a **stack** or recursion.

### **Breadth First Search (BFS)**

BFS is a graph traversal technique in which we visit all neighbouring vertices of a node before moving to the next level.

It uses a **queue**.

### **Example**

Consider this graph:

[BFS VS DFS. Back at again with the data structure… | by Osgood Gunawan | The Startup | Medium](https://images.openai.com/static-rsc-4/LZorq6zn2l72_6cGxGZXNI6ibfY0MGlAKQYHkQbv-yj8UHrNNDpSNEanTFTmwb92hVAC-ew9CUURDAAYyzbv3UApg7BjTJjpNlzcxb9sptSOpMwGOVXZ8XW-oPWTrcpJr91wk7sF3qvxw_5gMKLRvntQhvuz6ytQGl6aJoeOUPg?purpose=inline)

[medium.com](https://medium.com/swlh/bfs-vs-dfs-9b644c6c713c?utm_source=chatgpt.com)

Assume the traversal starts from A and neighbours are visited alphabetically.

**DFS traversal:**

`A → B → D → E → C → F`

**BFS traversal:**

`A → B → C → D → E → F`

### **Algorithms**

**DFS Algorithm**

```
DFS(vertex)

1. Mark vertex as visited.
2. Print vertex.
3. For each adjacent vertex:
       If not visited:
           DFS(adjacent vertex).
4. Stop.
```

**BFS Algorithm**

```
BFS(start)

1. Create an empty queue.
2. Mark start as visited.
3. Insert start into queue.

4. While queue is not empty:
       vertex = Remove from queue.
       Print vertex.

       For each adjacent vertex:
           If not visited:
               Mark as visited.
               Insert into queue.

5. Stop.
```

### **Difference between DFS and BFS**

| DFS                                               | BFS                                               |
| ------------------------------------------------- | ------------------------------------------------- |
| Depth First Search                                | Breadth First Search                              |
| Uses stack                                        | Uses queue                                        |
| Explores depth first                              | Explores level by level                           |
| Can use recursion                                 | Usually iterative                                 |
| Does not guarantee shortest path                  | Finds shortest path in unweighted graphs          |
| Useful in cycle detection and topological sorting | Useful in shortest-path and level-order traversal |

**Time Complexity:** O(V + E) for both, using an adjacency list.

Where V = vertices and E = edges.

# **2. (b) What is time complexity? How does it differ from space complexity? Give an example for each.**

### **Time Complexity**

Time complexity measures how the execution time of an algorithm grows with the size of its input.

It is generally expressed using Big-O notation.

Examples:

- O(1) – Constant time
- O(n) – Linear time
- O(n²) – Quadratic time
- O(log n) – Logarithmic time

### **Space Complexity**

Space complexity measures how much memory an algorithm requires as the input size increases.

It includes the memory used by variables, data structures and other storage.

### **Example 1: Time complexity**

Consider the following algorithm:

```
Algorithm Sum(n)

1. sum = 0
2. For i = 1 to n:
       sum = sum + i
3. Print sum
```

The loop executes n times.

If n = 5, the loop executes 5 times.

If n = 100, the loop executes 100 times.

Therefore:

**Time Complexity = O(n)**

### **Example 2: Space complexity**

Consider this algorithm:

```
Algorithm Store(n)

1. Create an array A of size n.
2. For i = 0 to n-1:
       A[i] = i
3. Stop.
```

The array stores n elements.

Therefore:

**Space Complexity = O(n)**

### **Difference between time and space complexity**

| Time Complexity                 | Space Complexity             |
| ------------------------------- | ---------------------------- |
| Measures execution time growth  | Measures memory usage growth |
| Depends on number of operations | Depends on memory required   |
| Expressed using Big-O           | Also expressed using Big-O   |
| Example: O(n) loop              | Example: O(n) array          |

**Conclusion:** Time complexity measures how fast an algorithm runs, whereas space complexity measures how much memory it uses.

# **3. (a) Explain stack implementation using an array. What are its advantages and limitations? Illustrate with an example.**

### **Stack**

A stack is a linear data structure that follows the LIFO (Last In, First Out) principle.

The element inserted last is removed first.

Example: A stack of plates.

### **Stack implementation using an array**

A stack can be implemented using an array and a variable called TOP.

- TOP indicates the position of the topmost element.
- Initially, TOP = -1.
- When an element is inserted, TOP is increased.
- When an element is deleted, TOP is decreased.

[Learn Stack - Data Structure | Data structures, Abstract data type, Life hacks for school](https://images.openai.com/static-rsc-4/O81jPn2lJZ5dDlem1kwvKgakGXVcdPjf92nJNuZm4vvh9Jq0CA3oVRQoF4gF8hdMQFaE-9k26vVok8f2NaEcTxqjJYHTH6PuAGMZRK6EmNBzU60SIrSPUXu_E7aABe9KqL32FqnCQspP38y1IeRaIOCHPQy96THM0yksX-hRwiw?purpose=inline)

[in.pinterest.com](https://in.pinterest.com/pin/learn-stack-data-structure--730568370826877713/?utm_source=chatgpt.com)

### **Operations**

**1. PUSH**

Adds an element to the stack.

```
PUSH(value)

1. If TOP == MAX-1:
       Print "Stack Overflow".
       Return.

2. TOP = TOP + 1.
3. STACK[TOP] = value.
4. Stop.
```

**2. POP**

Removes the topmost element.

```
POP()

1. If TOP == -1:
       Print "Stack Underflow".
       Return.

2. value = STACK[TOP].
3. TOP = TOP - 1.
4. Return value.
5. Stop.
```

**3. PEEK**

Displays the topmost element without deleting it.

```
PEEK()

1. If TOP == -1:
       Print "Stack is Empty".
2. Else:
       Print STACK[TOP].
3. Stop.
```

### **Example**

Initially:

`TOP = -1`

Push 10, 20 and 30.

## **Stack example**



**10**

Index 0



**20**

Index 1

TOP

**30**

Index 2

After PUSH(10), PUSH(20), PUSH(30)

Now perform POP.

Element 30 is removed.

Stack becomes:

`10, 20`

TOP points to 20.

### **Advantages**

1. Simple to implement.
2. Insertion and deletion take O(1) time.
3. No extra memory is required for pointers.
4. Easy to understand and maintain.

### **Limitations**

1. Fixed size of the array.
2. Stack overflow occurs when the array becomes full.
3. Memory may be wasted if the stack is not completely filled.
4. Resizing requires additional operations.

# **3. (b) What are singly linked lists? Write an algorithm to count the number of items stored in a singly linked list.**

### **Singly Linked List**

A singly linked list is a linear data structure consisting of nodes.

Each node contains two parts:

1. Data – stores the value.
2. Next – stores the address of the next node.

The last node points to NULL.

[Complete DSA Series Part 6: Linked Lists - Wasil Zafar](https://images.openai.com/static-rsc-4/YvxxakfDZJY1nhQZ-X76yZwS4Fvuq4mnwEQ8ndbTQkDtfoyroGHZ_zosc2sr2T_ALx57_N4IPC2b3BGXYPXRdfuKgO-s79jQfmAvHoTzkkJfoOBrabYyZxRI6imFho1CuTvHA1vHFJ5i06JUHS8nVEREkHUlUCYg-2SQAIp6E0Y?purpose=inline)

[wasilzafar.com](https://www.wasilzafar.com/pages/series/data-structures/dsa-linked-lists-guide.html?utm_source=chatgpt.com)

Example:

```
HEAD
  |
  v
[10|•] → [20|•] → [30|NULL]
```

### **Characteristics**

1. Elements are stored in nodes.
2. Memory allocation is dynamic.
3. Each node points to the next node.
4. The last node contains NULL.
5. Sequential access is required.
6. Insertion and deletion are relatively easy.

### **Algorithm to count nodes**

We use a temporary pointer called TEMP and a counter called COUNT.

```
COUNT_NODES(HEAD)

1. Set COUNT = 0.
2. Set TEMP = HEAD.

3. While TEMP != NULL:

       COUNT = COUNT + 1.
       TEMP = TEMP.next.

4. Return COUNT.

5. Stop.
```

### **Example**

Consider:

`HEAD → 10 → 20 → 30 → 40 → NULL`

Initially:

`COUNT = 0`

| Node visited | COUNT |
| ------------ | ----- |
| 10           | 1     |
| 20           | 2     |
| 30           | 3     |
| 40           | 4     |

When TEMP becomes NULL, the loop stops.

**Final Answer: COUNT = 4**

**Time Complexity:** O(n)

**Space Complexity:** O(1)

# **4. (a) Explain Kruskal's algorithm for finding minimum cost spanning tree in a graph with an example.**

### **Minimum Spanning Tree (MST)**

A spanning tree is a subgraph that connects all vertices of a connected graph without forming any cycle.

A Minimum Spanning Tree is a spanning tree having the minimum possible total edge weight.

### **Kruskal's Algorithm**

Kruskal's algorithm is a greedy algorithm used to find the Minimum Spanning Tree of a connected, weighted and undirected graph.

It selects edges in increasing order of weight while avoiding cycles.

### **Steps of Kruskal's algorithm**

1. Sort all edges in increasing order of weight.
2. Select the edge with the smallest weight.
3. Check whether adding the edge creates a cycle.
4. If no cycle is formed, include the edge in MST.
5. If a cycle is formed, reject the edge.
6. Repeat until V-1 edges are selected.

### **Example**

Consider the following weighted graph:

[Kruskal’s Algorithm using Greedy method | by Rachit Vasudeva | Medium](https://images.openai.com/static-rsc-4/yUJKLQPiDLZLv_MduB-xTJIwAlpCWtdpU44uc-aGIFafHDY4nrmEWP-uH1RCoCG9z7ijP1scO_iihmGlN62_fqo1QBz2sspv4IkvOHqc_fvmpLTwv24O8dGGSaH2VfuCoPB4YkfFND3WewvRHPKRcSkeL4R9GH8PScQ0omx_zDA?purpose=inline)

[rachitvasudeva.medium.com](https://rachitvasudeva.medium.com/kruskals-algorithm-using-greedy-method-282c6f937b53?utm_source=chatgpt.com)

Suppose its edges are:

| Edge | Weight |
| ---- | ------ |
| A-B  | 1      |
| B-C  | 2      |
| A-C  | 3      |
| B-D  | 4      |
| C-D  | 5      |
| C-E  | 6      |
| D-E  | 7      |

### **Applying Kruskal's algorithm**

Sort edges by weight:

`AB(1), BC(2), AC(3), BD(4), CD(5), CE(6), DE(7)`

Now select edges:

| Step | Edge | Weight | Decision         |
| ---- | ---- | ------ | ---------------- |
| 1    | A-B  | 1      | Selected         |
| 2    | B-C  | 2      | Selected         |
| 3    | A-C  | 3      | Rejected (cycle) |
| 4    | B-D  | 4      | Selected         |
| 5    | C-D  | 5      | Rejected (cycle) |
| 6    | C-E  | 6      | Selected         |

We have 5 vertices, so MST requires:

`V - 1 = 5 - 1 = 4 edges`

### **Final Minimum Spanning Tree**

Selected edges:

- A-B = 1
- B-C = 2
- B-D = 4
- C-E = 6

Total minimum cost:

\\[ 1+2+4+6=\boxed{13} \\]

### **Advantages**

1. Simple greedy approach.
2. Efficient for sparse graphs.
3. Finds the minimum spanning tree.
4. Can be implemented using Disjoint Set Union (Union-Find).

**Time Complexity:** O(E log E), where E is the number of edges.

# **4. (b) What are the characteristics of an AVL tree? How do rotations help in balancing an AVL tree?**

### **AVL Tree**

An AVL tree is a self-balancing Binary Search Tree (BST).

It was introduced by Adelson-Velsky and Landis in 1962.

In an AVL tree, the height difference between the left and right subtrees of every node must not exceed 1.

### **Characteristics**

1. It is a Binary Search Tree.
2. Left subtree contains smaller values.
3. Right subtree contains larger values.
4. It is height-balanced.
5. The balance factor of every node must be -1, 0 or +1.
6. Searching, insertion and deletion take O(log n) time.

### **Balance Factor**

Balance Factor is calculated as:

\\[ BF = Height(Left)-Height(Right) \\]

Possible values:

| Balance Factor | Meaning                         |
| -------------- | ------------------------------- |
| 0              | Both subtrees have equal height |
| +1             | Left subtree is taller          |
| -1             | Right subtree is taller         |
| +2 or -2       | Tree is unbalanced              |

### **Rotations in AVL Tree**

Rotations are operations used to restore balance when an AVL tree becomes unbalanced.

There are four types.

**1. LL Rotation (Right Rotation)**

Occurs when a node is inserted into the left subtree of the left child.

[AVL Tree Rotations](https://images.openai.com/static-rsc-4/hxIgswDGwoz_9vOPWf9a-JNeWy4tci5gqQqsgOUWjwk_n-D044tY1S5oCkLPOfUWljyz9PvibvRDpeYYsNua3e4A14vMWmYl6KTSbnSJOU5v7_8hMD2f9E98kVWmuCF2cfhxFMWS_0dOMRYdXqHAivhhuxF2WDGQvxUuHrj7_zc?purpose=inline)

[codefunlife.blogspot.com](https://codefunlife.blogspot.com/2019/12/avl-tree-rotations.html?utm_source=chatgpt.com)

**2. RR Rotation (Left Rotation)**

Occurs when a node is inserted into the right subtree of the right child.

[AVL Tree (1) - Definition, find and Rotation - JamesNULLiu - 博客园](https://images.openai.com/static-rsc-4/_kBRTrramPisV4XxoJ8chbqe-Bv2ZrK6U7q5raKRLMTITvNftCP3kv7-UdeU5LhyJit5y_L435VyBVN4ZaXvy9CZTKV3IgfYqB8oFWvEC8JDbqBMI_XCZipHzFQgoABMNj_d0-SMX2eDwECZAkU5gNlUi9hGKiMU2xQqllIqbBI?purpose=inline)

[cnblogs.com](https://www.cnblogs.com/jamesnulliu/p/dsaaincpp-avltree-01.html?utm_source=chatgpt.com)

**3. LR Rotation (Left-Right Rotation)**

Occurs when a node is inserted into the right subtree of the left child.

It requires two rotations:

- First, left rotation.
- Then, right rotation.

[PPT - AVL  Trees PowerPoint Presentation, free download - ID:9311597](https://images.openai.com/static-rsc-4/7TbtvWicBgd7oiy6Is3FsvHuVOHfwL50Ox-hKPljhJCpWc4ZgzCj8X9AiIHne1g2KPmKrfgh25glM5nM6sFVI4k9WmVrHkqaJRIgRLKfaRrvUoTYQr4CDlRWFNL3DV7x9xZlcfnY3EcwKgXKtkCZ6MZ44StAjZnmDLxqr6RYTls?purpose=inline)

[slideserve.com](https://www.slideserve.com/dill/avl-trees-powerpoint-ppt-presentation?utm_source=chatgpt.com)

**4. RL Rotation (Right-Left Rotation)**

Occurs when a node is inserted into the left subtree of the right child.

It requires two rotations:

- First, right rotation.
- Then, left rotation.

[PPT - Chapter 45 AVL Trees and Splay Trees PowerPoint Presentation, free download - ID:5504605](https://images.openai.com/static-rsc-4/j9zhcg0Diu6thI06iFgZwkMcM6jU7-Vqa3Sm1XL1xeweOs56Fdzpecz5JyGZjaIPEe_zuNZf0PVMED-nF7VncgphNvKn6VUoZFkrSS2dD3UnlJHK_DKYN3D2M5rQBp6g5s-C6u56V32rGKu0V1-x5Y_Mdfy2Oxcze9p-iEubuT0?purpose=inline)

[slideserve.com](https://www.slideserve.com/noreen/chapter-45-avl-trees-and-splay-trees?utm_source=chatgpt.com)

### **Advantages**

1. Maintains balanced height.
2. Searching is faster than in an unbalanced BST in the worst case.
3. Insertion and deletion are efficient.
4. Prevents the tree from becoming skewed.

**Conclusion:** AVL rotations maintain balance and ensure logarithmic search, insertion and deletion operations.

# **5. (a) Convert the following expressions to postfix.**

Postfix notation is also called Reverse Polish Notation (RPN).

In postfix notation, the operator is written after its operands.

Example:

Infix: `A + B`

Postfix: `AB+`

### **(i)**

The expression in your question appears to be:

\\[ (a-b/c\*d\*e) \\]

However, the scanned formatting is unclear. Based on the visible symbols, it may instead be:

\\[ (a-b/(c\*d^e)) \\]

These expressions produce different postfix answers. The exact expression needs confirmation.

### **(ii)**

The expression appears to be:

\\[ (a+b+c\*d) \\]

Assuming this is the intended expression:

Infix:

`a + b + c * d`

Operator precedence:

1. Multiplication (\*)
2. Addition (+)

Step-by-step:

- First: `c*d` → `cd*`
- Then: `a+b` → `ab+`
- Finally: `(a+b)+(c*d)` → `ab+cd*+`

Postfix answer

`ab+cd*+`

# **5. (b) Write an algorithm for quick sort. Sort the following data in ascending order using quick sort. Show all steps.**

Given data:

`10, 5, 6, 7, 15, 8`

### **Quick Sort**

Quick sort is a divide-and-conquer sorting algorithm.

It works by:

1. Selecting an element as a pivot.
2. Partitioning the array so that smaller elements are placed before the pivot and larger elements after it.
3. Applying quick sort recursively to both partitions.

### **Algorithm**

```
QUICKSORT(A, low, high)

1. If low < high:

2.     p = PARTITION(A, low, high)

3.     QUICKSORT(A, low, p-1)

4.     QUICKSORT(A, p+1, high)

5. Stop.
```

**Partition algorithm (last element as pivot):**

```
PARTITION(A, low, high)

1. pivot = A[high]
2. i = low - 1

3. For j = low to high-1:

       If A[j] <= pivot:
           i = i + 1
           Swap A[i] and A[j]

4. Swap A[i+1] and A[high]

5. Return i+1.
```

### **Step-by-step sorting**

We will use the last element as the pivot.

Initial array:

`10, 5, 6, 7, 15, 8`

**Pass 1: Pivot = 8**

Elements smaller than 8 are placed to its left.

After partitioning:

`5, 6, 7, 8, 15, 10`

Pivot 8 is now in its correct position.

**Pass 2: Left subarray**

`5, 6, 7`

Pivot = 7

After partitioning:

`5, 6, 7`

**Pass 3: Left subarray**

`5, 6`

Pivot = 6

After partitioning:

`5, 6`

**Pass 4: Right subarray**

`15, 10`

Pivot = 10

After partitioning:

`10, 15`

### **Final sorted array**

Sorted in ascending order

# **5**

# **6**

# **7**

# **8**

# **10**

# **15**

### **Time Complexity of Quick Sort**

| Case         | Time Complexity | Explanation                                        |
| ------------ | --------------- | -------------------------------------------------- |
| Best Case    | O(n log n)      | Pivot divides array into nearly equal parts        |
| Average Case | O(n log n)      | Partitions are reasonably balanced                 |
| Worst Case   | O(n²)           | Pivot repeatedly creates highly unequal partitions |

**Space Complexity:** O(log n) on average due to recursion stack; O(n) in the worst case.

## **Important formulas to remember for the exam**

| Topic                    | Important point     |
| ------------------------ | ------------------- |
| Array matrix addition    | O(m × n)            |
| Queue insertion/deletion | O(1)                |
| Postorder traversal      | Left → Right → Root |
| DFS                      | Uses Stack          |
| BFS                      | Uses Queue          |
| Linked list counting     | O(n)                |
| Stack PUSH/POP           | O(1)                |
| Kruskal's algorithm      | O(E log E)          |
| AVL balance factor       | -1, 0, +1           |
| Quick Sort best case     | O(n log n)          |
| Quick Sort worst case    | O(n²)               |

**One correction needed:** Please upload a clearer crop or type the two expressions in Question 5(a). The symbols in the supplied text have lost their original formatting, so I don't want to give you an incorrect postfix answer.