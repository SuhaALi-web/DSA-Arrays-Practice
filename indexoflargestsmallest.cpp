
#include <iostream>
#include <climits>
using namespace std;

int main() {
    int arr[] = {3, 20, -3, 5, 7, 9};
    int size = 6;

    int smallest = INT_MAX;
    int largest = INT_MIN;
    int smallIndex = -1;
    int largeIndex = -1;

    for (int i = 0; i < size; i++) {
        if (arr[i] < smallest) {
            smallest = arr[i];
            smallIndex = i;
        }

        if (arr[i] > largest) {
            largest = arr[i];
            largeIndex = i;
        }
    }

    cout << "Smallest value: " << smallest << endl;
    cout << "Index of smallest: " << smallIndex << endl;
    cout << "Largest value: " << largest << endl;
    cout << "Index of largest: " << largeIndex << endl;

    return 0;
}
