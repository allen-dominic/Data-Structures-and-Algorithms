#include <iostream>
#include <cstdlib>
using namespace std;

//find the maximum sum of any 3 consecutive unsigned numbers.
int fixedSlidingWindow(int ar[], int size) {
    if (size == 0) {
        cout << "Array is empty. " << endl;
        return -1;
    }
    int win_size = 3; //window size
    int sum = 0;
    int largest = 0;
    int l = 0; //left pointer
    int r = win_size - 1; //right pointer
    
    if (size < win_size) { //what if array size is less than the indicated window size
        for (int a = 0; a < size; a++) {
            largest += ar[a];
        }
        return largest;
    }
    
    //populate sum with first window
    for (int i = 0; i < win_size; i++) {
        sum += ar[i];
    }

    largest = sum;

    while (r < size - 1) { //while the right pointer is not at the end of the array
        //move the window
        sum -= ar[l++];
        sum += ar[++r];
        
        if (sum > largest) {
            largest = sum;
        }
    }
    return largest;
}

int dynamicSlidingWindow(int ar[], int size, int target) { //find the length of the smallest contiguous subarray whose sum is >= to target
    int l = 0;
    int r = 0;
    int win_size = 0;
    int min_length = size + 1;
    int sum = 0;
    while (r < size) {
        sum += ar[r];
        win_size++;

        if (sum >= target) {
            while (sum >= target) {
                win_size = r - l + 1;
                if (win_size <= min_length) {
                    min_length = win_size;
                }
                sum -= ar[l++];
            }
        }
        r++;
    }
    if (min_length == size + 1) {
        return 0;
    }
    return min_length;
}

int main() {
    srand(time(0)); //adds seeding to allow for different numbers every time
    
    int ar[10];
    for (int i = 0; i < 10; i++) {
        ar[i] = (rand() % 10) + 1;
        cout << ar[i] << endl;
    }
    int val = fixedSlidingWindow(ar, 10);
    cout << "The largest 3 window value was: " << val << endl;
    
}