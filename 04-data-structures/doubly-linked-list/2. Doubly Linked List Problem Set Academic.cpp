#include <bits/stdc++.h>

using namespace std;

struct List {
    struct List *prev;
    int data;
    struct List *next;
};
typedef struct List Node;

Node *head = NULL;
Node *tail = NULL;

void print() {
    Node *traveller = head;
    while (traveller != NULL) {
        cout << traveller -> data << " ";
        traveller = traveller -> next;
    }
    cout << endl;
}

int size() {
    int ret = 0;
    Node *tmp = head;
    while (tmp != NULL) {
        tmp = tmp -> next;
        ret++;
    }
    return ret;
}

void insert(int value) {
    Node *newEl = (Node *)malloc(sizeof(Node));
    newEl -> data = value;
    newEl -> next = NULL;
    newEl -> prev = NULL;
    if (head == NULL) {
        head = newEl;
        tail = newEl;
    } else {
        tail -> next = newEl;
        newEl -> prev = tail;
        tail = newEl;
    }
}

Node *middleNode() {
    Node *fast, *slow;
    fast = head;
    slow = head;
    if (head == NULL) {
        return NULL;
    }
    if (fast -> next == NULL) {
        return head;
    }
    if (fast -> next -> next == NULL) {
        return fast -> next;
    }
    while (fast -> next != NULL && fast -> next -> next != NULL) {
        fast = fast -> next -> next;
        slow = slow -> next;
    }
    return slow;
}

int numberOfOccurance(int value) {
    Node *traveller = head;
    int cnt = 0;
    while(traveller != NULL) {
        if (traveller -> data == value) {
            cnt++;
        }
        traveller = traveller -> next;
    }
    return cnt;
}

void sortedInsert(int value) {
    Node *newEl = (Node *)malloc(sizeof(Node));
    newEl -> data = value;
    newEl -> next = NULL;
    newEl -> prev = NULL;
    Node *tmp = head;
    if (tmp == NULL) {
        head = newEl;
        tail = newEl;
        return;
    }
    while (tmp != NULL && tmp -> data <= value) {
        tmp = tmp -> next;
    }
    if (tmp == NULL) {
        tail -> next = newEl;
        newEl -> prev = tail;
        tail = newEl;
    } else {
        newEl -> next = tmp;
        newEl -> prev = tmp -> prev;
        newEl -> prev -> next = newEl;
        tmp -> prev = newEl;
    }
}

void deleteEvenNumbers() {
    Node *traveller = head;
    while (traveller != NULL) {
        int value = traveller -> data;
        if ((value & 1) == 0) {
            if (traveller == head) {
                head = head -> next;
                free(traveller);
            } else if (traveller == tail) {
                tail = tail -> prev;
                free(traveller);
            } else {
                traveller -> prev -> next = traveller -> next;
                traveller -> next -> prev = traveller -> prev;
                free(traveller);
            }
        }
        traveller = traveller -> next;
    }
}

void reverse() {
    Node *before, *after;
    before = head;
    after = tail;
    if (before != after) {
        int r = size();
        int l = 1;
        while (l <= r) {
            int tmp = before -> data;
            before -> data = after -> data;
            after -> data = tmp;
            before = before -> next;
            after = after -> prev;
            l++;
            r--;
        }
    }
}

bool checkPalindrome() {
    Node *before, *after;
    before = head;
    after = tail;
    if (before != after) {
        int r = size();
        int l = 1;
        while (l <= r) {
            if (before -> data != after -> data) {
                return false;
            }
            before = before -> next;
            after = after -> prev;
            l++;
            r--;
        }
        return true;
    } else {
        return true;
    }
}

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        insert(x);
    }
    bool check = checkPalindrome();
    cout << check << endl;
    return 0;
}
