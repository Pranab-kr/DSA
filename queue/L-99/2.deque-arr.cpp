#include<iostream>
using namespace std;

class Deque{
    int front,rear,size;
    int *arr;

    public:
        Deque(int n){
            arr = new int[n];
            size = n;
            front = rear = -1;
        }

    bool isEmpty(){
        return front == -1;
    }

    bool isFull(){
        return (rear+1)%size == front;
    }

    void push_front(int x){
        if(isFull()){
            cout<<"Deque is full"<<endl;
            return;
        } else if(isEmpty()){
            front = rear = 0;
            arr[0] = x;
        } else{
            front = (front - 1 + size) % size;
            arr[front] = x;
        }
    }

    void push_back(int x){
        if(isFull()){
            cout<<"Deque is full"<<endl;
            return;
        } else if(isEmpty()){ // when Deque is empty
            front = rear = 0;
            arr[0] = x;
        } else{ // greter then one ele present
            rear = (rear + 1) % size;
            arr[rear] = x;
        }
    }

    void pop_front(){
        if(isEmpty()){
            cout<<"Deque is Empty!"<<endl;
            return;
        } else if(front == rear){ // when single ele present on Deque
            front = rear = -1; // reset the Deque
        } else{
            front = (front + 1) % size;
        }
    }

    void pop_back(){
        if(isEmpty()){
            cout<<"Deque is Empty!"<<endl;
            return;
        } else if(front == rear){ // when single ele present on Deque
            front = rear = -1; // reset the Deque
        } else{ // greter then one ele present
            rear = (rear -1 + size) % size;
        }
    }

    int start(){
        if(isEmpty()){
            cout<<"Deque is Empty!"<<endl;
            return -1;
        } else{
            return arr[front];
        }
    }

    int end(){
        if(isEmpty()){
            cout<<"Deque is Empty!"<<endl;
            return -1;
        } else{
            return arr[rear];
        }
    }

    ~Deque(){
        delete[] arr;
    }
};

int main(){
    Deque q1(5);

    cout << q1.isEmpty() << endl;
    cout << q1.isFull() << endl;

    q1.push_back(20);
    q1.push_back(10);
    q1.push_front(30);
    q1.push_front(40);
    q1.push_back(50);
    q1.push_front(60);

    cout << q1.isFull() << endl;

    cout << q1.start() << endl;
    cout << q1.end() << endl;

    q1.pop_back();
    q1.pop_front();

    q1.push_front(60); 
    q1.push_front(70); 
    q1.push_back(80);

    cout<<q1.isEmpty()<<endl;
    cout << q1.isFull() << endl;

    cout << q1.start() << endl;
    cout << q1.end() << endl;
}