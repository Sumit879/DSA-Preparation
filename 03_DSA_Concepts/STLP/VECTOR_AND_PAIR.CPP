#include <bits/stdc++.h>
using namespace std;

int main() {

    // PAIR
    pair<int, string> p = {2, "abc"};

    cout << p.first << " " << p.second << endl;

    // VECTOR
    vector<int> v;

    // Insert elements
    v.push_back(10);
    v.push_back(20);
    v.push_back(30);

    // Print size
    cout << "Size: " << v.size() << endl;

    // Access element
    cout << "First element: " << v[0] << endl;

    // Initialize vector
    vector<int> v2(5, 3);

    // Remove last element
    v2.pop_back();

    // Traverse using iterator
    vector<int> v3 = {1, 2, 3, 4, 5};

    for(auto it = v3.begin(); it != v3.end(); it++) {
        cout << *it << " ";
    }

    cout << endl;

    return 0;
}
