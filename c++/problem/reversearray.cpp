//https://www.geeksforgeeks.org/problems/reverse-an-array/1

#include <bits/stdc++.h>
using namespace std;

class Solution {
  public:
  
    void reverseArray(vector<int> &arr) {
        
        static int left = 0;
        static int right;

        // initialize right only once
        if(left == 0)
            right = arr.size() - 1;

        // base condition
        if(left >= right){
            left = 0;   // reset for next use
            return;
        }

        // swap elements
        swap(arr[left], arr[right]);

        // move pointers
        left++;
        right--;

        // recursive call
        reverseArray(arr);
    }
};

int main() {
    
    vector<int> arr = {1, 2, 3, 4, 5};

    Solution obj;

    cout << "Original array: ";
    for(int x : arr)
        cout << x << " ";

    cout << endl;

    obj.reverseArray(arr);

    cout << "Reversed array: ";
    for(int x : arr)
        cout << x << " ";

    return 0;
}