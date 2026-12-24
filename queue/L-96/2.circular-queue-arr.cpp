#include <iostream>
using namespace std;

class queue{
    int *arr;
    int front,rear,size;

    public:
        queue(int n){
            arr = new int[n];
            front = rear = -1;
            size = n;
        }
        
        bool isEmpty(){
            return front == -1;
        }

        bool isFull(){
            return (rear+1) % size == front;
        }

        void push(int x){
            if(isFull()){
                cout<<"Queue is overflow"<<endl;
                return;
            }
            else if(isEmpty()){
                front = rear = 0;
                arr[0] = x;
            }
            else{
                rear = (rear+1) % size;
                arr[rear] = x;
            }

            cout<<"pushed "<< x << " into the queue"<<endl;
        }

        void pop(){
            if(isEmpty()){
                cout<<"Queue is underflow"<<endl;
                return;
            }
            else if(front == rear){ // when single ele present on dequeue
                cout<<"popped "<< arr[front] <<" From the queue"<<endl;
                rear = front = -1; // reset the queue
                return;
            }
            else{
                cout<<"popped "<< arr[front] <<" From the queue"<<endl;
                front = (front+1) % size;
            }
        }

        int start(){
            if(isEmpty()){
                cout<<"queue is Empty"<<endl;
                return -1;
            }
            else{
                return arr[front];
            }
        }
        
        ~queue(){
         delete[] arr;
    }
};

int main(){
    queue q1(5);

    cout << q1.isEmpty() << endl;
    cout << q1.isFull() << endl;

    q1.push(20);
    q1.push(10);
    q1.push(30);
    q1.push(40);
    q1.push(50);
    q1.push(60);

    cout << q1.isFull() << endl;

    cout << q1.start() << endl;

    q1.pop();
    q1.pop();

    q1.push(60); // wraps to index 0
    q1.push(70); // wraps to index 1
    q1.push(80); // triggers "Queue is overflow"

    cout<<q1.isEmpty()<<endl;

    cout << q1.start() << endl;

    return 0;
}