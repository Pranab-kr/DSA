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
    return 0;

}