#include <iostream>
#include "stack.h"
using namespace std;

int main() {
    Stack<int> stack;

    stack.push(1);
    stack.push(2);
    stack.push(3);
    stack.push(4);
    stack.push(5);
    stack.display();
    stack.pop();
    stack.display();
    return 0;
}