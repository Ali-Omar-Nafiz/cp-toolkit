#include <bits/stdc++.h>

using namespace std;

struct Node {
    int data;
    struct Node *next;
};
typedef struct Node Node;

Node *head = NULL;

void printLinkedList() {
    Node *traveller = head;
    cout << "********************************" << endl;
    while (traveller != NULL) {
        cout << traveller -> data;
        traveller = traveller -> next;
        if (traveller == NULL) {
            cout << endl;
        } else {
            cout << "->";
        }
    }
    cout << "********************************" << endl;
}

int findTotalNode() {
    Node *traveller = head;
    int cnt = 0;
    while (traveller != NULL) {
        cnt++;
        traveller = traveller -> next;
    }
    return cnt;
}

int sumOfOddPosition() {
    int nw = 1, sum = 0;
    Node *traveller = head;
    while (traveller != NULL) {
        if (nw & 1) {
           sum += traveller -> data;
        }
        traveller = traveller -> next;
        nw++;
    }
    return sum;
}

int sumOfEvenPosition() {
    int nw = 1, sum = 0;
    Node *traveller = head;
    while (traveller != NULL) {
        if (nw % 2 == 0) {
           sum += traveller -> data;
        }
        traveller = traveller -> next;
        nw++;
    }
    return sum;
}



void insertTail(int value) {
    Node *newElement = (Node *)malloc(sizeof(Node));
    newElement -> data = value;
    newElement -> next = NULL;
    if (head == NULL) {
        head = newElement;
    } else {
        Node *traveller = head;
        while (traveller -> next != NULL) {
            traveller = traveller -> next;
        }
        traveller -> next = newElement;
    }
}

void alternatePositionSumming() {
    int n = findTotalNode();
    if (n < 2) {
      cout << "The list has fewer than 2 nodes!!" << endl;
      return;
    } else {
        int value1 = sumOfOddPosition();
        int value2 = sumOfEvenPosition();
        Node *one = (Node *)malloc(sizeof(Node));
        Node *two = (Node *)malloc(sizeof(Node));
        one -> data = value1;
        two -> data = value2;
        one -> next = head;
        head = one;
        Node *traveller = head;
        while (traveller -> next != NULL) {
            traveller = traveller -> next;
        }
        traveller -> next = two;
        two -> next = NULL;
    }
}

int main() {
   cout << "Enter the number of nodes: " << endl;
   int n;
   cin >> n;
   cout << "Enter elements: " << endl;
   for (int i = 0; i < n; i++) {
    int x;
    cin >> x;
    insertTail(x);
   }
   cout << "Original Linked List: " << endl;
   printLinkedList();
   cout << "Sum of alternate position: " << endl;
   cout << "Sum1: " << sumOfOddPosition() << endl;
   cout << "Sum2: " << sumOfEvenPosition() << endl;
   alternatePositionSumming();
   cout << "Updated Linked List: " << endl;
   printLinkedList();
    return 0;
}
