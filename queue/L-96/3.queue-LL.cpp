#include<iostream>
using namespace std;

class Node{
    public:
    int data;
    Node* next;

    Node(int data){
        this->data = data;
        next = NULL;
    }
};

class Queue{
    int data;
    Node* front, *rear;

    public:
    Queue(){
        front = rear = NULL;
    }

    bool isEmpty(){
        return front == NULL;
    }

    void push(int x){
        if(isEmpty()){
            front = new Node(x);
            rear = front;
        } else{
            rear->next = new Node(x);
            rear = rear->next;
        }
        cout<<"Pushed "<<x<<endl;
    }

    void pop(){
        if(isEmpty()){
            cout<<"Queue is Underflow!"<<endl;
            return;
        }
        else{
            cout<<"Popped "<<front->data<<endl;
            Node* temp = front;
            front = front->next;
            delete temp;
        }
    }

    int start(){
        if(isEmpty()){
            cout<<"Queue is Empty!"<<endl;
            return -1;
        }else{
            return front->data;
        }
    }

};

int main(int argc, char const *argv[])
{
    Queue q1;

    cout << q1.isEmpty() << endl;

    q1.push(20);
    q1.push(10);
    q1.push(30);
    q1.push(40);
    q1.push(50);
    q1.push(60);

    cout << q1.start() << endl;

    q1.pop();
    q1.pop();
    q1.pop();

    q1.push(60);
    q1.push(70);
    q1.push(80);

    cout<<q1.isEmpty()<<endl;

    cout << q1.start() << endl;

    return 0;
}
