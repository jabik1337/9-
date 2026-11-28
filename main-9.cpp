#include <iostream>
#include <forward_list>

using namespace std;

int main() {
    forward_list<double> lst = {3.2, -4.5, 1.0, 2.5, -1.2, 6.0, 4.8, -0.5, 5.0};

    for (auto prev = lst.before_begin(), curr = lst.begin(); curr != lst.end(); ) {
        if (*curr < 0.0) {
            curr = lst.insert_after(curr, 1.5);
            prev = curr;
            ++curr;
        } else {
            prev = curr;
            ++curr;
        }
    }

    for (auto prev = lst.before_begin(), curr = lst.begin(); curr != lst.end(); ) {
        if (*curr >= 2.0 && *curr <= 5.0) {
            curr = lst.erase_after(prev);
        } else {
            prev = curr;
            ++curr;
        }
    }

    for (double x : lst) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}