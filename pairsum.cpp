#include <iostream>
#include <vector>
using namespace std;
vector<int> pairsum(vector<int>& nums, int target) {
    int n = nums.size();
    int i = 0, j = n - 1;
    vector<int> ans;

    while (i < j) {
        int sum = nums[i] + nums[j];

        if (sum > target) {
            j--;
        } 
        else if (sum < target) {
            i++;
        } 
        else {
            ans.push_back(i);
            ans.push_back(j);
            return ans;
        }
    }
    return ans; // if no pair found
}

int main() {
    vector<int> nums = {1, 2, 3, 4};
    int target = 6;

    vector<int> ans = pairsum(nums, target);
    cout << ans[0] << " " << ans[1];

    return 0;
}