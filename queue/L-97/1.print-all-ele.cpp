#include<iostream>
#include<queue>
using namespace std;

int main(int argc, char const *argv[])
{
    queue<int> q1;
    q1.push(10);
    q1.push(20);
    q1.push(30);
    q1.push(40);
    q1.push(50);

    int n = q1.size();

    while(n--){
        cout<<q1.front()<<endl;
        q1.push(q1.front());
        q1.pop();
    }

    // cout<<q1.front()<<endl;
    // cout<<q1.back()<<endl;

    return 0;
}
