#include<iostream>
#include<queue>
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

int main(){
    queue<Node*> q; // store the Node address that child nodes gonna create
    int x,left,right;

    cout<<"Enter the root node: ";
    cin>>x;

    if (x == -1) // when user want a empty tree creation
    return 0;

    Node* root = new Node(x);
    q.push(root);

    while(!q.empty()){
        Node* temp = q.front(); // take the node address to create its child nodes
        q.pop();

        //left child
        cout<<"Enter the left child of "<< temp->data<< " : ";
        cin>>left;

        if(left != -1){
            temp->left = new Node(left);
            q.push(temp->left); // push the left child to queue for its child creation later
        }
         //right child
        cout<<"Enter the right child of "<< temp->data<< " : ";
        cin>>right;

        if(right != -1){
            temp->right = new Node(right);
            q.push(temp->right);
        }
    }

    return 0;
}