#include <iostream>
#include <queue>

using namespace std;

int main(){

    queue<int> q;

    cout << "=========PUSH=========" << endl;
    cout << "Push: (10)" << endl;
    q.push(10);
    cout << "Push: (20)" << endl;
    q.push(20);
    cout << "Push: (30)" << endl;
    q.push(30);
    cout << "Push: (40)" << endl;
    q.push(40);

    cout << "=========POP=========" << endl;
    while(!q.empty()){
        cout <<"Poped: " << "(" << q.front() << ")" << endl;
        q.pop();
    }

    // 10 -> 20 -> 30 -> 40

    return 0;
}