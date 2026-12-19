#include<iostream>
#include<queue>
using namespace std;

int main(int argc, char const *argv[])
{
    queue<int> q;

    cout<<q.empty()<<endl;

    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.push(50);

    cout<<q.front()<<endl;
    cout<<q.back()<<endl;

    cout<<q.empty()<<endl;

    q.pop();
    q.pop();
    q.pop();

    cout<<q.front()<<endl;
    cout<<q.back()<<endl;

    cout<<q.size()<<endl;

    return 0;
}

