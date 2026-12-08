#include <iostream>
#include <list>
using namespace std;

int main() {
    list<int> tokens = {1, 2, 3, 4};

    tokens.push_front(99);
    tokens.pop_front();
    tokens.remove(3);

    if (tokens.empty()) {
        cout << "No customer waiting" << endl;
    } else {
        for (list<int>::iterator it = tokens.begin(); it != tokens.end(); ++it) {
            cout << *it << " ";
        }
        cout << endl;
    }

    return 0;
}