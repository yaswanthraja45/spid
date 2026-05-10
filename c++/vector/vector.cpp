#include <bits/stdc++.h>
using namespace std;

int main() {

    // =========================
    // 1. CREATING VECTORS
    // =========================

    vector<int> v; // Empty vector

    vector<int> v2(5); // Vector of size 5 initialized with 0

    vector<int> v3(5, 10); // Vector of size 5 initialized with 10

    vector<int> v4 = {1, 2, 3, 4, 5}; // Direct initialization



    // =========================
    // 2. ADDING ELEMENTS
    // =========================

    v.push_back(10); // Adds 10 at the end

    v.push_back(20); // Adds 20 at the end

    v.emplace_back(30); // Faster insertion at end (constructs directly)



    // =========================
    // 3. ACCESSING ELEMENTS
    // =========================

    cout << v[0] << endl; // Access first element using index

    cout << v.at(1) << endl; // Access element safely using at()

    cout << v.front() << endl; // Returns first element

    cout << v.back() << endl; // Returns last element



    // =========================
    // 4. SIZE AND EMPTY
    // =========================

    cout << v.size() << endl; // Returns number of elements

    cout << v.empty() << endl; // Returns 1 if empty else 0



    // =========================
    // 5. ITERATORS
    // =========================

    cout << *v.begin() << endl; // begin() points to first element

    cout << *(v.end() - 1) << endl; // end() points after last element



    // =========================
    // 6. TRAVERSING VECTOR
    // =========================

    for(int i = 0; i < v.size(); i++) // Normal loop traversal
    {
        cout << v[i] << " ";
    }

    cout << endl;

    for(int x : v) // Range based loop traversal
    {
        cout << x << " ";
    }

    cout << endl;



    // =========================
    // 7. INSERTING ELEMENTS
    // =========================

    v.insert(v.begin() + 1, 15); // Inserts 15 at index 1

    v.insert(v.begin(), 5); // Inserts 5 at beginning



    // =========================
    // 8. ERASING ELEMENTS
    // =========================

    v.erase(v.begin()); // Removes first element

    v.erase(v.begin() + 1); // Removes element at index 1



    // =========================
    // 9. POPPING ELEMENTS
    // =========================

    v.pop_back(); // Removes last element



    // =========================
    // 10. SORTING
    // =========================

    vector<int> a = {5, 2, 4, 1, 3};

    sort(a.begin(), a.end()); // Sorts in ascending order

    sort(a.begin(), a.end(), greater<int>()); // Sorts in descending order



    // =========================
    // 11. REVERSING
    // =========================

    reverse(a.begin(), a.end()); // Reverses the vector



    // =========================
    // 12. FINDING MAXIMUM/MINIMUM
    // =========================

    cout << *max_element(a.begin(), a.end()) << endl; // Finds maximum element

    cout << *min_element(a.begin(), a.end()) << endl; // Finds minimum element



    // =========================
    // 13. COUNTING FREQUENCY
    // =========================

    vector<int> freq = {1, 2, 2, 3, 2};

    cout << count(freq.begin(), freq.end(), 2) << endl; // Counts occurrences of 2



    // =========================
    // 14. BINARY SEARCH
    // =========================

    vector<int> b = {1, 2, 3, 4, 5};

    cout << binary_search(b.begin(), b.end(), 3) << endl; // Returns 1 if found



    // =========================
    // 15. LOWER BOUND
    // =========================

    vector<int> c = {1, 2, 4, 4, 5};

    auto lb = lower_bound(c.begin(), c.end(), 4); // First position >= 4

    cout << lb - c.begin() << endl; // Converts iterator to index



    // =========================
    // 16. UPPER BOUND
    // =========================

    auto ub = upper_bound(c.begin(), c.end(), 4); // First position > 4

    cout << ub - c.begin() << endl; // Converts iterator to index



    // =========================
    // 17. CLEAR VECTOR
    // =========================

    c.clear(); // Removes all elements

    cout << c.size() << endl; // Size becomes 0



    // =========================
    // 18. SWAPPING VECTORS
    // =========================

    vector<int> p = {1, 2};

    vector<int> q = {10, 20};

    p.swap(q); // Swaps contents of vectors

    for(int x : p)
    {
        cout << x << " ";
    }

    cout << endl;



    // =========================
    // 19. RESIZING VECTOR
    // =========================

    vector<int> r = {1, 2, 3};

    r.resize(5); // Resizes to 5, extra elements become 0

    r.resize(7, 100); // New elements initialized with 100

    for(int x : r)
    {
        cout << x << " ";
    }

    cout << endl;



    // =========================
    // 20. VECTOR OF PAIRS
    // =========================

    vector<pair<int,int>> vp;

    vp.push_back({1,2}); // Adds pair {1,2}

    vp.emplace_back(3,4); // Faster pair insertion

    for(auto p : vp)
    {
        cout << p.first << " " << p.second << endl;
    }



    // =========================
    // 21. 2D VECTOR
    // =========================

    vector<vector<int>> matrix(3, vector<int>(4, 0)); 
    // Creates 3x4 matrix filled with 0

    matrix[0][0] = 5; // Accessing 2D vector element

    cout << matrix[0][0] << endl;



    // =========================
    // 22. ASSIGN FUNCTION
    // =========================

    vector<int> assignVec;

    assignVec.assign(5, 7); // Assigns five 7s to vector

    for(int x : assignVec)
    {
        cout << x << " ";
    }

    cout << endl;



    // =========================
    // 23. FIND FUNCTION
    // =========================

    vector<int> findVec = {1,2,3,4,5};

    auto it = find(findVec.begin(), findVec.end(), 3); 
    // Finds iterator pointing to 3

    if(it != findVec.end()) // Checks if found
    {
        cout << "Found" << endl;
    }



    // =========================
    // 24. UNIQUE FUNCTION
    // =========================

    vector<int> uniq = {1,1,2,2,3,3};

    uniq.erase(unique(uniq.begin(), uniq.end()), uniq.end());
    // Removes consecutive duplicates

    for(int x : uniq)
    {
        cout << x << " ";
    }

    cout << endl;



    // =========================
    // 25. SUM OF ELEMENTS
    // =========================

    vector<int> sumVec = {1,2,3,4};

    cout << accumulate(sumVec.begin(), sumVec.end(), 0) << endl;
    // Adds all elements starting from 0



    return 0;
}