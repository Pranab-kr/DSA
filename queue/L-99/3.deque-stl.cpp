#include<iostream>
#include<deque>
using namespace std;

int main(int argc, char const *argv[])
{
    deque<int> d;

    cout<<d.empty()<<endl;

    d.push_front(10);
    d.push_front(20);
    d.push_back(30);
    d.push_back(40);
    d.push_front(50);

    cout<<d.front()<<endl;
    cout<<d.back()<<endl;

    cout<<d.empty()<<endl;

    d.pop_front();
    d.pop_back();
    d.pop_back();

    cout<<d.front()<<endl;
    cout<<d.back()<<endl;

    cout<<d.size()<<endl;

    return 0;
}

