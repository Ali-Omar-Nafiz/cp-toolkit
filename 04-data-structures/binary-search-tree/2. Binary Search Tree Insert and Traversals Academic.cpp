#include<iostream>
#include<stdlib.h>
using namespace std;

struct TreeNode{
    int key;
    struct TreeNode *parent;
    struct TreeNode *left;
    struct TreeNode *right;
};

struct TreeNode *root = NULL;

void insertTreeNode(int value){
    struct TreeNode * newNode = (struct TreeNode *)malloc(sizeof(struct TreeNode));
    newNode->key=value;
    newNode->left=NULL;
    newNode->right=NULL;
    newNode->parent=NULL;

    if(root==NULL){
        root = newNode;
        return;
    }
    // the root is not null
     struct TreeNode * traveller = root;
     struct TreeNode * follower = NULL;

     while(traveller!=NULL){
        if(newNode->key <  traveller->key ){
            follower = traveller;
            traveller = traveller->left;
        }else{
            follower = traveller;
            traveller = traveller->right;
        }
     }

     newNode->parent = follower;
     if(newNode->key <  follower->key){
        follower->left=newNode;
     }else{
        follower->right=newNode;
     }





}

void preOrder(struct TreeNode * nodePtr){
    if(nodePtr==NULL){
        return;
    }
    cout<<nodePtr->key<<" ";
    preOrder(nodePtr->left);
    preOrder(nodePtr->right);
}

void inOrder(struct TreeNode * nodePtr){
    if(nodePtr==NULL){
        return;
    }

    inOrder(nodePtr->left);
    cout<<nodePtr->key<<" ";
    inOrder(nodePtr->right);
}

 struct TreeNode * minimum(struct TreeNode * nodePtr){
    if(nodePtr==NULL){
        return NULL;
    }

    while(nodePtr->left!=NULL){
        nodePtr=nodePtr->left;
    }
    // the nodePtr should now be pointing to the smallest node in the BST
    return nodePtr;
}

int main(){
    struct TreeNode *minNode =  minimum(root);
    if(minNode==NULL){
        cout<<"Currently the tree has no nodes hence no minimum"<<endl;
    }else{
        cout<<"Minimum node found!"<<endl;
        cout<<"Its key is "<<minNode->key<<endl;
    }


    insertTreeNode(50);
    insertTreeNode(21);
    insertTreeNode(32);
    insertTreeNode(52);
    insertTreeNode(96);
    insertTreeNode(96);
    insertTreeNode(15);
    insertTreeNode(2);

    cout<<"***************************"<<endl;
    preOrder(root);
    cout<<"\n***************************"<<endl;
     cout<<"***************************"<<endl;
    inOrder(root);
    cout<<"\n***************************"<<endl;


    minNode =  minimum(root);
    if(minNode==NULL){
        cout<<"Currently the tree has no nodes hence no minimum"<<endl;
    }else{
        cout<<"Minimum node found!"<<endl;
        cout<<"Its key is "<<minNode->key<<endl;
    }
    return 0;
}
