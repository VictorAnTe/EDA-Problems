#include <iostream>
#include <map>

using namespace std;

int main() {
    string inst;
    map<string, int> ocurrences;

    while (cin >> inst) {
        if (inst == "store") {
            string word;
            cin >> word;

            auto it = ocurrences.find(word);

            if (it != ocurrences.end()) {
                it->second += 1;
            }
            else {
                ocurrences.insert({word, 1});
            }
        }
        else if (inst == "delete") {
            string word;
            cin >> word;

            auto it = ocurrences.find(word);

            if (it != ocurrences.end()) {
                it->second -= 1;
                if (it->second == 0)
                ocurrences.erase(it);
            }
        }
        else if (inst == "maximum?") {
            if (ocurrences.empty()) {
                cout << "indefinite maximum" << endl;
            }
            else {
                auto it = ocurrences.end();
                --it;

                cout << "maximum: " << it->first << ", " << it->second << " time(s)" << endl;
            }
        }
        else if (inst == "minimum?") {
            if (ocurrences.empty()) {
                cout << "indefinite minimum" << endl;
            }
            else {
                auto it = ocurrences.begin();

                cout << "minimum: " << it->first << ", " << it->second << " time(s)" << endl;
            }
        }
    }
}