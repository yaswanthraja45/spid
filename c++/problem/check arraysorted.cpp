
//leetcode 1752


#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    bool check(vector<int>& nums) {
        int count = 0;

        for(int i = 0; i < nums.size() - 1; i++) {
            if(nums[i] <= nums[i + 1])
                count++;
        }

        // Check last element with first element
        if(nums[nums.size() - 1] <= nums[0])
            count++;

        if(count == nums.size() - 1 || count == nums.size())
            return true;
        else
            return false;
    }
};

int main() {
    Solution obj;

    vector<int> nums;

    int n;
    cout << "Enter size of array: ";
    cin >> n;

    cout << "Enter elements: ";
    for(int i = 0; i < n; i++) {
        int x;
        cin >> x;
        nums.push_back(x);
    }

    if(obj.check(nums))
        cout << "True";
    else
        cout << "False";

    return 0;
}