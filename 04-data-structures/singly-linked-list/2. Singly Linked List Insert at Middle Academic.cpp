    // printLinkedList
    // insertHead
    // insertTail
    // deleteHead
    // deleteTail
    // deleteByValue
    // searchValue
    // insertAfterValue

    #include <bits/stdc++.h>

    using namespace std;

    struct Node {
        int value;
        struct Node *next;
    };
    typedef struct Node Node;
    Node *head = NULL;

    void printLinkList() {
        Node *traveller = NULL;
        traveller = head;
        while (traveller != NULL) {
            cout << traveller -> value << " ";
            traveller = traveller -> next;
        }
        cout << endl;
    }

    void insertHead(int value) {
        Node *newNode = (Node *)malloc(sizeof(Node));
        newNode -> value = value;
        newNode -> next = head;
        head = newNode;
    }

    void insertTail(int value) {
        Node *newNode = (Node *)malloc(sizeof(Node));
        newNode -> value = value;
        newNode -> next = NULL;
        if (head == NULL) {
            head = newNode;
            return;
        }
        Node *traveller = NULL;
        traveller = head;
        while (traveller -> next != NULL) {
            traveller = traveller -> next;
        }
        traveller -> next = newNode;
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
        if (head == NULL) {
            return;
        }
        if (head -> next == NULL) {
            free(head);
            head = NULL;
        }
        Node *traveller = head;
        while (traveller -> next -> next != NULL) {
            traveller = traveller -> next;
        }
        free(traveller -> next);
        traveller -> next = NULL;
    }

    void deleteByValue(int value) {
        if (head == NULL) {
            return;
        } else if (head -> next == NULL) {
            if (head -> value == value) {
                free(head);
                head = NULL;
            }
        } else {
            Node *curr = NULL;
            Node *prev = NULL;
            curr = head;
            while (curr != NULL) {
                if (curr -> value == value) {
                    if (prev != NULL) {
                        prev -> next = curr -> next;
                        free(curr);
                    } else {
                        head = head -> next;
                        free(curr);
                    }
                    return;
                }
                prev = curr;
                curr = curr -> next;
            }
        }
    }

    Node *search(int value) {
        if (head == NULL) {
            return NULL;
        }
        Node *traveller = head;
        while (traveller != NULL) {
            if (traveller -> value == value) {
                return traveller;
            }
            traveller = traveller -> next;
        }
        return traveller;
    }

    void insertAfterValue(int value, int insert) {
        Node *n = search(value);
        if (n != NULL) {
            Node *tmp = n -> next;
            Node *newNode = (Node *)malloc(sizeof(Node));
            newNode -> value = insert;
            newNode -> next = NULL;
            n -> next = newNode;
            newNode -> next = tmp;
        }
    }
    int findMid() {
        int cnt = 0;
        Node *traveller = head;
        while(traveller != NULL) {
            cnt++;
            traveller = traveller -> next;
        }
        return (int)(cnt / 2);
    }
    void insertAtMiddle(int value) {
        int mid = findMid();
        Node *newNode = (Node *)malloc(sizeof(Node));
        newNode -> value = value;
        newNode -> next = NULL;
        int cnt = 0;
        Node *traveller = head;
        if (mid == 0) {
            newNode -> next = head;
            head = newNode;
            return;
        }
        while (traveller != NULL) {
            cnt++;
            if (cnt == mid) {
                break;
            }
            traveller = traveller -> next;
        }
        Node *tmp = traveller -> next;
        traveller -> next = newNode;
        newNode -> next = tmp;
    }

    void insertAtMiddleV2(int value) {
        Node *newNode = (Node *)malloc(sizeof(Node));
        newNode -> value = value;
        newNode -> next = NULL;
        Node *fast = NULL;
        Node *slow = NULL;
        fast = head;
        slow = head;
        if (head == NULL) {
            head = newNode;
            return;
        }
        while (fast != NULL && fast -> next != NULL && fast -> next -> next != NULL) {
            slow = slow -> next;
            fast = fast -> next -> next;
        }
        newNode -> next = slow -> next;
        slow -> next = newNode;
    }

    int main() {
//        int n;
//        cin >> n;
//        for (int i = 0; i < n; i++) {
//            int x;
//            cin >> x;
//            insertTail(x);
//        }
//        printLinkList();
//        deleteHead();
//        printLinkList();
//        deleteTail();
//        printLinkList();
//        deleteByValue(2);
//        printLinkList();
//        deleteByValue(9);
//        printLinkList();
//        insertAfterValue(8, 9);
//        printLinkList();
        insertAtMiddleV2(10);
        printLinkList();
        insertAtMiddleV2(20);
        printLinkList();
        insertAtMiddleV2(30);
        printLinkList();
        insertAtMiddleV2(40);
        printLinkList();
        insertAtMiddleV2(50);
        printLinkList();
        insertAtMiddleV2(60);
        printLinkList();
    }

