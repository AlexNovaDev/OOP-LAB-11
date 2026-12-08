#include <iostream>
#include <map>
#include <string>
using namespace std;

int main() {
    map<string, int> books = {{"OOP", 3}, {"DSA", 0}, {"Math", 5}};
    string name;

    cout << "Enter book name: ";
    cin >> name;

    if (books.count(name) == 0) {
        cout << "Not found" << endl;
    } else if (books[name] == 0) {
        cout << "Out of stock" << endl;
    } else {
        books[name]--;
    }

    for (auto &pair : books) {
        cout << pair.first << ": " << pair.second << endl;
    }

    return 0;
}