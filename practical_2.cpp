                                                    // Name- Suraj Prajapati
                                                     // RollNo- 2503201001201
#include <bits/stdc++.h>
using namespace std;

// 1. Array Implementation of Linear Queue
void linearQueue() {
    int q[100], n, x;
    int front = 0, rear = -1;

    cout << "\nLinear Queue\n";
    cout << "Enter number of elements: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> x;
        q[++rear] = x;
    }
    cout << "Queue elements: ";
    for (int i = front; i <= rear; i++)
        cout << q[i] << " ";

    if (front <= rear)
        cout << "\nDeleted element: " << q[front++];
    cout << endl;
}
// 2. Array Implementation of Circular Queue
void circularQueue() {
    int q[100], n, x;
    int front = 0, rear = -1;

    cout << "\nCircular Queue\n";
    cout << "Enter number of elements: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> x;
        rear = (rear + 1) % 100;
        q[rear] = x;
    }

    cout << "Queue elements: ";
    for (int i = 0; i < n; i++)
        cout << q[(front + i) % 100] << " ";

    if (n > 0)
        cout << "\nDeleted element: " << q[front];
    cout << endl;
}
// 3. Array Implementation of Double Ended Queue
void arrayDeque() {
    int q[100], n, x;

    cout << "\nArray Deque\n";
    cout << "Enter number of elements: ";
    cin >> n;

    for (int i = 0; i < n; i++)
        cin >> q[i];

    cout << "Deque elements: ";
    for (int i = 0; i < n; i++)
        cout << q[i] << " ";

    if (n > 0) {
        cout << "\nDelete Front: " << q[0];
        cout << "\nDelete Rear: " << q[n - 1];
    }
    cout << endl;
}

// 4. Priority Queue (Ascending Array)
void ascendingPriorityQueue() {
    int q[100], n, x;

    cout << "\nAscending Priority Queue\n";
    cout << "Enter number of elements: ";
    cin >> n;
    for (int i = 0; i < n; i++) {
        cin >> x;
        int j = i - 1;

        while (j >= 0 && q[j] > x) {
            q[j + 1] = q[j];
            j--;
        }
        q[j + 1] = x;
    }

    cout << "Queue: ";
    for (int i = 0; i < n; i++)
        cout << q[i] << " ";

    if (n > 0)
        cout << "\nDeleted element: " << q[0];
    cout << endl;
}

// 5. Priority Queue (Descending Array)
void descendingPriorityQueue() {
    int q[100], n, x;

    cout << "\nDescending Priority Queue\n";
    cout << "Enter number of elements: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> x;
        int j = i - 1;
        while (j >= 0 && q[j] < x) {
            q[j + 1] = q[j];
            j--;
        }
        q[j + 1] = x;
    }

    cout << "Queue: ";
    for (int i = 0; i < n; i++)
        cout << q[i] << " ";

    if (n > 0)
        cout << "\nDeleted element: " << q[0];
    cout << endl;
}

// 6. Linked List Implementation of Queue
struct Node {
    int data;
    Node* next;

    Node(int x) {
        data = x;
        next = NULL;
    }
};
void linkedListQueue() {
    Node *front = NULL, *rear = NULL;
    int n, x;

    cout << "\nLinked List Queue\n";
    cout << "Enter number of elements: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> x;
        Node* temp = new Node(x);

        if (rear == NULL)
            front = rear = temp;
        else {
            rear->next = temp;
            rear = temp;
        }
    }
    cout << "Queue: ";
    for (Node* p = front; p != NULL; p = p->next)
        cout << p->data << " ";

    if (front != NULL) {
        Node* temp = front;
        cout << "\nDeleted element: " << front->data;
        front = front->next;
        delete temp;
    }

    cout << endl;
}

// 7. Linked List Implementation of Double Ended Queue
void linkedListDeque() {
    deque<int> q;
    int n, x;

    cout << "\nLinked List Deque\n";
    cout << "Enter number of elements: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> x;
        q.push_back(x);
    }

    cout << "Deque: ";
    for (int v : q)
        cout << v << " ";

    if (!q.empty()) {
        cout << "\nDeleted Front: " << q.front();
        q.pop_front();
    }

    if (!q.empty()) {
        cout << "\nDeleted Rear: " << q.back();
        q.pop_back();
    }

    cout << endl;
}

// 8. Linked List Implementation of Priority Queue
struct PNode {
    int data, priority;
    PNode* next;

    PNode(int x, int p) {
        data = x;
        priority = p;
        next = NULL;
    }
};
void linkedListPriorityQueue() {
    PNode* front = NULL;
    int n, x, p;

    cout << "\nLinked List Priority Queue\n";
    cout << "Enter number of elements: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter value and priority: ";
        cin >> x >> p;

        PNode* temp = new PNode(x, p);

        if (front == NULL || p < front->priority) {
            temp->next = front;
            front = temp;
        }
        else {
            PNode* cur = front;

            while (cur->next != NULL &&
                   cur->next->priority <= p)
                cur = cur->next;

            temp->next = cur->next;
            cur->next = temp;
        }
    }

    cout << "Queue: ";
    for (PNode* p = front; p != NULL; p = p->next)
        cout << p->data << "(" << p->priority << ") ";

    if (front != NULL) {
        PNode* temp = front;
        cout << "\nDeleted element: " << front->data;
        front = front->next;
        delete temp;
    }

    cout << endl;
}
int main() {
    linearQueue();
    circularQueue();
    arrayDeque();
    ascendingPriorityQueue();
    descendingPriorityQueue();
    linkedListQueue();
    linkedListDeque();
    linkedListPriorityQueue();

    return 0;
}
