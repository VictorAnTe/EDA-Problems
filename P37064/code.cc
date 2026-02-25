#include <iostream>
#include <set>

using namespace std;

int main() {
    string word;
    set<string> bag;
    auto mid = bag.end();

    while (cin >> word and word != "END") {
        auto it = bag.insert(word).first;
        if (mid == bag.end()) mid = it;
        else if (bag.size() % 2 == 0 and word < *mid) --mid;
        else if (bag.size() % 2 != 0 and word > *mid) ++mid;

        cout << *mid << endl;
    }
}