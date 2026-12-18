#include <bits/stdc++.h>

using namespace std;

struct Node {
    int key;
    Node *parent;
    Node *left;
    Node *right;
};

Node *root = NULL;

void insert(int value) {
    Node *newElement = (Node *)malloc(sizeof(Node));
    newElement -> key = value;
    newElement -> parent = NULL;
    newElement -> left = NULL;
    newElement -> right = NULL;
    if (root == NULL) {
        root = newElement;
    } else {
        Node *traveller = root;
        Node *follwer = NULL;
        while (traveller != NULL) {
            follwer = traveller;
            if (value < traveller -> key) {
                traveller = traveller -> left;
            } else {
                traveller = traveller -> right;
            }
        }
        if (value < follwer -> key) {
            follwer -> left = newElement;
        } else {
            follwer -> right = newElement;
        }
        newElement -> parent = follwer;
    }
}

void preOrder(Node *ptr) {
    if (ptr == NULL) {
        return;
    }
    cout << ptr -> key << " ";
    preOrder(ptr -> left);
    preOrder(ptr -> right);
}

void postOrder(Node *ptr) {
    if (ptr == NULL) {
        return;
    }
    postOrder(ptr -> left);
    postOrder(ptr -> right);
    cout << ptr -> key << " ";
}

void inOrder(Node *ptr) {
    if (ptr == NULL) {
        return;
    }
    inOrder(ptr -> left);
    cout << ptr -> key << " ";
    inOrder(ptr -> right);
}

Node *searchIterative(Node *ptr, int data) {
    if (ptr == NULL || ptr -> key == data) {
        return ptr;
    }
    Node *traveller = ptr;
    while (traveller != NULL) {
        if (traveller -> key == data) {
            return traveller;
        } else {
            if (data < traveller -> key) {
                traveller = traveller -> left;
            } else {
                traveller = traveller -> right;
            }
        }
    }
    return traveller;
}

Node *searchRecursive(Node *ptr, int value) {
    if (ptr == NULL || ptr -> key == value) {
        return ptr;
    }
    if (value < ptr -> key) {
        return searchRecursive(ptr -> left, value);
    } else {
        return searchRecursive(ptr -> right, value);
    }
}

Node *minimum(Node *ptr) {
    if (ptr == NULL) {
        return ptr;
    }
    while (ptr -> left != NULL) {
        ptr = ptr -> left;
    }
    return ptr;
}

Node *maximum(Node *ptr) {
    if (ptr == NULL) {
        return ptr;
    }
    while (ptr -> right != NULL) {
        ptr = ptr -> right;
    }
    return ptr;
}

Node *successor(Node *ptr) {
    if (ptr -> right != NULL) {
        return minimum(ptr -> right);
    }
    Node *y = ptr -> parent;
    while (y != NULL && y -> right == ptr) {
        ptr = y;
        y = y -> parent;
    }
    return y;
}

Node *predecessor(Node *ptr) {
    if (ptr -> left != NULL) {
        return maximum(ptr -> left);
    }
    Node *y = ptr -> parent;
    while (y != NULL && y -> left == ptr) {
        ptr = y;
        y = y -> parent;
    }
    return y;
}

int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        insert(x);
    }
    preOrder(root);
    cout << endl;
    postOrder(root);
    cout << endl;
    inOrder(root);
    cout << endl;
    Node *srch = searchIterative(root, 111);
    if (srch != NULL) {
        cout << srch -> key << endl;
    } else {
        cout << "Bhag shala..." << endl;
    }
    Node *srch2 = searchRecursive(root, 11);
    if (srch2 != NULL) {
        cout << srch2 -> key << endl;
    } else {
        cout << "Bhag shala..." << endl;
    }
    Node *min = minimum(root);
    cout << min -> key << endl;
    Node *max = maximum(root);
    cout << max -> key << endl;
    Node *sccr = successor(root);
    cout << sccr -> key << endl;
    Node *prdcr = predecessor(root);
    cout << prdcr -> key << endl;
    return 0;
}
