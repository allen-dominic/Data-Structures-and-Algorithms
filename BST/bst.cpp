#include <iostream>
#include <ctime>
#include <iomanip>
#include "bst.h"
using namespace std;

int main() {
    BST<int> tree;
    int integerArray[10] = {10, 2, 43, 65, 23, 28, 33, 7, 70, 61};
    //populate tree
    tree.insert(10);
    tree.insert(2);
    tree.insert(43);
    tree.insert(65);
    tree.insert(23);
    tree.insert(28);
    tree.insert(33);
    tree.insert(7);
    tree.insert(70);
    tree.insert(61);
    
    //find element
    std::clock_t startFind = std::clock();
    tree.find(23);
    std::clock_t endFind = std::clock();
    double elapsed_seconds = static_cast<double>(endFind - startFind) / CLOCKS_PER_SEC;
    cout << "Time to find element: " << std::fixed << std::setprecision(6) << elapsed_seconds << " seconds" << endl;
    
    tree.inOrderTraversal();
    tree.remove(7);
    cout << endl;
    tree.inOrderTraversal();
    return 0;
}
