#include <bits/stdc++.h>

using namespace std;

struct DLNode {
    int value;
    struct DLNode *next;
    struct DLNode *prev;
};
typedef struct DLNode Node;

Node *head = NULL;
Node *tail = NULL;

void printLinkedList() {
    Node *traveller = head;
    while (traveller != NULL) {
        cout << traveller -> value << " ";
        traveller = traveller -> next;
    }
    cout << endl;
}

void insertHead(int value) {
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode -> value = value;
    newNode -> next = NULL;
    newNode -> prev = NULL;

    if (head == NULL) {
        head = newNode;
        tail = newNode;
    } else {
        head -> prev = newNode;
        newNode -> next = head;
        head = newNode;
    }
}

void insertTail(int value) {
    Node *newNode = (Node *)malloc(sizeof(Node));
    newNode -> value = value;
    newNode -> next = NULL;
    newNode -> prev = NULL;
    if (tail == NULL) {
        head = newNode;
        tail = newNode;
    } else {
        tail -> next = newNode;
        newNode -> prev = tail;
        tail = newNode;
    }
}

void deleteHead() {
    if (head == NULL) {
        return;
    }
    Node *tmp = head;
    head = head -> next;
    free(tmp);
}

void deleteTail() {
    if (tail == NULL) {
        return;
    }
    Node *tmp = tail;
    tail = tail -> prev;
    tail -> next = NULL;
    free(tmp);
}

Node *search(int value) {
    Node *traveller = head;
    while (traveller != NULL) {
        if (traveller -> value == value) {
            return traveller;
        }
        traveller = traveller -> next;
    }
    return traveller;
}

void deleteByValue(int value) {
    Node *n = search(value);
    if (n == NULL) {
        return;
    }
    if (head == tail) {
        free(head);
        head = NULL;
        tail = NULL;
    } else if (n == head) {
        head = head -> next;
        head -> prev = NULL;
        free(n);

    } else if (n == tail) {
        tail = tail -> prev;
        tail -> next = NULL;
        free(n);
    } else {
        n -> prev -> next = n -> next;
        n -> next -> prev = n -> prev;
        free(n);
    }
}
int main() {
    insertHead(10);
    insertHead(20);
    insertHead(30);
    insertHead(40);
    printLinkedList();
    insertTail(100);
    insertTail(200);
    printLinkedList();
    deleteHead();
    printLinkedList();
    deleteTail();
    printLinkedList();
    deleteByValue(100);
    printLinkedList();
    return 0;
}
// insertAfter, insertBefore, deleteAfter, deleteBefore, reverse a Linked List
// circular linked list out of syllabus
// mid next class
// all taught until today
