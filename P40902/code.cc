#include <iostream>
#include <map>

using namespace std;

int main() {
    string name, query;
    int amt;

    map<string, int> m;
    while(cin >> name >> query) {
        if (query == "enters") {
            if (m.find(name) != m.end()) cout << name << " is already in the casino" << endl;
            else m.insert({name, 0});
        }
        else if (query == "leaves") {
            if (m.find(name) == m.end()) cout << name << " is not in the casino" << endl;
            else {
                cout << name << " has won " << m[name] << endl;
                m.erase(name);
            }
        }
        else if (query == "wins") {
            cin >> amt;
            if (m.find(name) == m.end()) cout << name << " is not in the casino" << endl;
            else {
                m[name] += amt;
            }
        }
        
    }
    cout << "----------" << endl;
    for (auto it = m.begin(); it != m.end(); ++it) {
        cout << it->first << " is winning " << it->second << endl;
    }
}