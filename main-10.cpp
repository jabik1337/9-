#include <iostream>
#include <list>
#include <string>

using namespace std;

int main() {
    list<string> names = {"Olena", "Andrii", "Sofia", "Maksym", "Iryna"};

    for (const string& name : names) {
        cout << name << " ";
    }
    cout << endl;

    names.reverse();

    for (const string& name : names) {
        cout << name << " ";
    }
    cout << endl;

    return 0;
}