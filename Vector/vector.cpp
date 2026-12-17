#include <iostream>
#include "vector.h"
using namespace std;

int main() {
    Vector<int> v;
    v.insert(1);
    v.insert(2);
    v.insert(3);
    v.insert(4);
    v.insert(5);
    v.insert(6);

    v.displayVector();
    v.pop_back();
    cout << endl;
    v.displayVector();
    v.remove_at(3);
    cout << endl;
    v.displayVector();
    return 0;
}