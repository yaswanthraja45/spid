//leetcode 189
#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void rotate(vector<int>& nums, int k) {
        int n = nums.size();
        k = k % n;
        if(k == 0) return;
        int arr[k];
        int ar[n-k];
        int c = 0;
        // store last k elements
        for(int i = n-k; i < n; i++){
            arr[c++] = nums[i];
        }
        c = 0;
        // store remaining elements
        for(int i = 0; i < n-k; i++){
            ar[c++] = nums[i];
        }
        // put rotated elements at beginning
        for(int i = 0; i < k; i++){
            nums[i] = arr[i];
        }
        // put remaining elements
        for(int i = k; i < n; i++){
            nums[i] = ar[i-k];
        }
    }
};

int main() {
    int n;
    cout << "Enter size of vector: ";
    cin >> n;
    vector<int> nums(n);
    cout << "Enter elements: ";
    for(int i = 0; i < n; i++){
        cin >> nums[i];
    }
    int k;
    cout << "Enter value of k: ";
    cin >> k;
    Solution obj;
    obj.rotate(nums, k);
    cout << "Rotated Array: ";
    for(int i = 0; i < nums.size(); i++){
        cout << nums[i] << " ";
    }
    return 0;
}