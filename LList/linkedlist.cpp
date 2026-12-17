#include <iostream>
#include "list.h"
using namespace std;

int main() {
    LinkedList<int> list;
    //populate linked list
    list.insert_end(25);
    list.insert_end(53);
    list.insert_end(31);
    list.insert_end(21);
    list.insert_end(11);
    list.insert_end(8);
    list.insert_end(4);
    list.insert_end(67);
    list.insert_end(1);
    list.insert_end(23);
    
    list.display();

    list.find(8); //value in list
    list.find(18); //print error to terminal
    list.remove_data(8);

    list.display();
    return 0;
}