#include <bits/stdc++.h>

using namespace std;

int sum = 0;

struct Node {
    int key;
    Node *parent;
    Node *left;
    Node *right;
};

Node *root = NULL;

void insert(int value) {
    Node *newEle = (Node *)malloc(sizeof(Node));
    newEle -> key = value;
    newEle -> parent = NULL;
    newEle -> left = NULL;
    newEle -> right = NULL;
    if (root == NULL) {
        root = newEle;
    } else {
        Node *follower = NULL;
        Node *traveller = root;
        while (traveller != NULL) {
            follower = traveller;
            if (value < traveller -> key) {
                traveller = traveller -> left;
            } else {
                traveller = traveller -> right;
            }
        }
        newEle -> parent = follower;
        if (value < follower -> key) {
            follower -> left = newEle;
        } else {
            follower -> right = newEle;
        }
    }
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

void minSum(Node *ptr) {
    if (ptr == NULL) {
        return;
    }
    sum += ptr -> key;
    minSum(ptr -> left);
}

void convert2(Node *ptr) {
    if (ptr == NULL) {
        return;
    }
    convert2(ptr -> left);
    convert2(ptr -> right);
    ptr -> key = (ptr -> key) * (-1);
}

void convert(Node *ptr) {
    if (ptr == NULL) {
        return;
    }
    convert2(ptr -> right);
}


int main() {
    int n;
    cin >> n;
    for (int i = 0; i < n; i++) {
        int x;
        cin >> x;
        insert(x);
    }
    cout << "Postorder (before update): ";
    postOrder(root);
    cout << endl;
    cout << "Inorder (before update): ";
    inOrder(root);
    cout << endl;
    minSum(root);
    cout << "Sum of path (root to minimum): " << sum << endl;
    convert(root);
    cout << "Postorder (after update): ";
    postOrder(root);
    cout << endl;
    cout << "Inorder (after update): ";
    inOrder(root);
    cout << endl;
    return 0;
}

/*
7
50 30 70 20 40 60 80
*/
