#include <iostream>
#include <map>

using namespace std;

int main() {
    int x, y, n;

    while (cin >> x >> y >> n) {
        map<int, int> m;
        int current_step = 1;
        bool loop = false;

        while (n <= 100000000) {
            // I search the n that I have calculate to see if it is in n
            // If it is we say the length of the loop
            if (m.count(n)) {
                cout << current_step - m[n] << endl;
                loop = true;
                break;
            }

            // If not I have to calculate the next n of the sequence
            m[n] = current_step;

            if (n % 2 == 0) {
                n = n/2 + x;
            }
            else {
                n = n*3 + y;
            }

            current_step += 1;
        }
        // Only if I have not find a loop before breaking the condition
        if (!loop) cout << n << endl;
    }
}