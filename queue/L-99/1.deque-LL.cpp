#include<iostream>
using namespace std;

class Node{
    public:
        int data;
        Node *prev, *next;

        Node(int x){
            data = x;
            prev = next = NULL;
        }
};

class Deque{
  Node* front, *rear;
  
  public:
    Deque(){
        front = rear = NULL;
    }

    bool isEmpty(){
        return front == NULL;
    }

    void push_front(int x){
        if(isEmpty()){
            front = rear = new Node(x);
        }else{
            Node* temp = new Node(x);
            temp->next = front;
            front->prev = temp;
            front = temp;
        }
        cout<<"push_front "<<x<<endl;
        return;
    }

    void push_back(int x){
        if(isEmpty()){
            front = rear = new Node(x);
        } else{
            Node* temp = new Node(x);
            rear->next = temp;
            temp->prev = rear;
            rear = temp;
        }
        cout<<"push_back "<<x<<endl;
        return;
    }

    void pop_front(){
        if(isEmpty()){
            cout<<"Dequeue is Empty!"<<endl;
            return;
        } else if(front->next == NULL){
            Node *temp = front;
            front = rear = NULL;
            delete temp;
        }
        else{
            Node* temp = front;
            front = front->next;
            front->prev = NULL;
            delete temp;
        }
    }

    void pop_back(){
        if(isEmpty()){
            cout<<"Deque is Empty!"<<endl;
            return;
        }else{
            Node *temp = rear;
            rear = rear->prev;
            delete temp;
            if(!rear)
                front = NULL;
            else
                rear->next = NULL;
        }
    }

    int start(){
        if(isEmpty()){
            cout<<"Deque is Empty!"<<endl;
            return -1;
        }
        return front->data;
    }

    int end(){
        if(isEmpty()){
            cout<<"Deque is Empty!"<<endl;
            return -1;
        }
        return rear->data;
    }

    ~Deque(){
    while(!isEmpty()){
        pop_front();
    }
}
  
};

int main(){
    Deque d1;

    cout<<d1.start()<<endl;
    cout<<d1.end()<<endl;

    d1.pop_front();
    d1.pop_back();

    d1.push_back(10);
    d1.push_front(5);
    d1.push_front(2);
    d1.push_back(20);

    cout<<d1.start()<<endl;
    cout<<d1.end()<<endl;

    d1.pop_front();
    d1.pop_back();

    cout<<d1.start()<<endl;
    cout<<d1.end()<<endl;

    return 0;
}