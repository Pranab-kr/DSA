#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* left, *right;

        Node(int x){
            data = x;
            left = right = NULL;
        }
};

// pre-order (NLR)
void preOrder(Node* root){
    if(root == NULL)
        return;
    
    cout<<root->data<<" ";
    preOrder(root->left); 
    preOrder(root->right); 
}

// in-order (LNR)
void inOrder(Node* root){
    if(root == NULL)
        return;
    
    inOrder(root->left); 
    cout<<root->data<<" ";
    inOrder(root->right); 
}

// post-order (LRN)
void postOrder(Node* root){
    if(root == NULL)
        return;
    
    postOrder(root->left); 
    postOrder(root->right); 
    cout<<root->data<<" ";
}

// DFS method of binary tree creation
Node* BinaryTree(){
    int x;
    cin>>x;

    if(x == -1)
        return NULL;

    Node* temp = new Node(x);
    
    cout<<"Enter thee left child of "<<x<<" :";
    temp->left = BinaryTree(); // left child

    cout<<"Enter thee right child of "<<x<<" :";
    temp->right = BinaryTree(); // right child

    return temp;
}

int main(){
    cout<<"Enter the root node: ";
    Node* root = BinaryTree();

    cout<<"\nPre-order:- ";
    preOrder(root);
    
    cout<<"\nIN-order:- ";
    inOrder(root);

    cout<<"\npost-order:- ";
    postOrder(root);

    return 0;

}