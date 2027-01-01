#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node* left, *right;
    
        Node(int val){
            data = val;
            left = right = NULL;
        }
};

Node* insert(Node* root, int val){
    if(!root){
        Node* temp = new Node(val);
        return temp;
    }

    if(root->data > val) // when the node data is greater then val go to left
        root->left = insert(root->left, val);
    else
        root->right = insert(root->right, val); // when the node data is less and equal then val go to right
    
        return root;
}

void inorder(Node* root){
    if(!root)
        return;

    //left
    inorder(root->left);

    cout<<root->data<<" "; // print

    //right
    inorder(root->right);
}

int main(){
    int arr[] = {3,7,4,1,6,8};
    Node* root = NULL;

    for(int i = 0; i< 6 ; i++)
        root = insert(root, arr[i]);

    inorder(root); // inorder traverse give sorted output so its confirms BST creation success 

    return 0;
}