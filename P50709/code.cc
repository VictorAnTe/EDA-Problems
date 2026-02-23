#include <iostream>
#include <queue>

using namespace std;

int main() {
    priority_queue<int> pq;
    char request;
    int x;
    while (cin >> request) {
        switch (request) {
            // S: push x into the priority queue
            case 'S':
                cin >> x;
                pq.push(x);
                break;

            // A: print the maximum element in the priority queue
            case 'A':
                if (pq.empty()) {
                    cout << "error!" << endl;
                }
                else {
                    cout << pq.top() << endl;
                }
                break;

            // R: remove the maximum element in the priority queue
            case 'R':
                if (pq.empty()) {
                    cout << "error!" << endl;
                }
                else {
                    pq.pop();
                }
                break;

            // I: increase the maximum element by x
            case 'I':
                cin >> x;
                if (pq.empty()) {
                    cout << "error!" << endl;
                }
                else {
                    int a = pq.top();
                    pq.pop();
                    a += x;
                    pq.push(a);
                }
                break;

            // D: decrease the maximum element by x
            case 'D':
                cin >> x;
                if (pq.empty()) {
                    cout << "error!" << endl;
                }
                else {
                    int a = pq.top();
                    pq.pop();
                    a -= x;
                    pq.push(a);
                }
                break;
        }
    }
}