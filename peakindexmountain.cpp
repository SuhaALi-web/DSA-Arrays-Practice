#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    int peakIndexInMountainArray(vector<int>& A) {
        int st = 1;
        int end = A.size() - 2;

        while (st <= end) {
            int mid = st + (end - st) / 2;

            if (A[mid - 1] < A[mid] && A[mid] > A[mid + 1]) {
                return mid;
            }
            else if (A[mid - 1] < A[mid]) {  // move right
                st = mid + 1;
            }
            else {  // move left
                end = mid - 1;
            }
        }

        return -1;  // if no peak found
    }
};

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter elements of mountain array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    Solution obj;
    int peakIndex = obj.peakIndexInMountainArray(arr);

    cout << "Peak index is: " << peakIndex << endl;

    return 0;
}