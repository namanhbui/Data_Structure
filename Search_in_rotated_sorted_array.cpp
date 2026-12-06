// LeetCode 33
#include <iostream>
#include <vector>

using namespace std;

class Solution {
    public:
        int search(vector<int>& nums, int target) {
            int left = 0;
            int right = nums.size() - 1;

            while (left < right) {
                int mid = left + (right - left) / 2;    // avoid int overflow

                if (nums[mid] == target) {
                    return mid;
                }

                if (nums[left] <= nums[mid]) {
                    if (nums[left] <= target && target <= nums[mid]) {
                        right = mid - 1;
                    } else {
                        left = mid++;
                    }
                } else {
                    if (nums[mid] < target && target < nums[right]) {
                        left = mid++;
                    } else {
                        right = mid - 1;
                    }
                }
            }
            return -1;
        }
};

int main() {
    Solution s;
    int n, target;
    cin >> n;
    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    cin >> target;
    cout << s.search(nums, target);
    return 0;
}