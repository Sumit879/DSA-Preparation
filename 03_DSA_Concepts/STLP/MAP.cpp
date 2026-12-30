#include <bits/stdc++.h>
using namespace std;

int main() {

    // 1. CREATE MAP
    // Map stores data in key-value pairs
    map<int, string> mp;


    // 2. INSERT ELEMENTS
    mp[1] = "Sumit";
    mp[2] = "Rahul";
    mp[3] = "Aman";

    // Insert using insert()
    mp.insert({4, "Rohit"});


    // 3. ITERATE MAP
    // Print all keys and values
    cout << "Map elements:" << endl;

    for(auto it = mp.begin(); it != mp.end(); it++) {
        cout << it->first << " " << it->second << endl;
    }


    // 4. FIND ELEMENT
    // Search for key 2
    auto it = mp.find(2);

    if(it != mp.end()) {
        cout << "\nFound: " << it->first << " " << it->second << endl;
    }
    else {
        cout << "\nElement not found" << endl;
    }


    // 5. ERASE ELEMENT
    // Delete using key
    mp.erase(2);

    cout << "\nAfter erase:" << endl;

    for(auto x : mp) {
        cout << x.first << " " << x.second << endl;
    }


    // 6. ERASE USING ITERATOR
    auto itr = mp.find(3);

    if(itr != mp.end()) {
        mp.erase(itr);
    }


    // 7. SIZE
    cout << "\nMap size: " << mp.size() << endl;


    // 8. EMPTY
    if(mp.empty()) {
        cout << "Map is empty" << endl;
    }
    else {
        cout << "Map is not empty" << endl;
    }


    // 9. REVERSE ITERATION
    cout << "\nReverse order:" << endl;

    for(auto it = mp.rbegin(); it != mp.rend(); it++) {
        cout << it->first << " " << it->second << endl;
    }


    // 10. CLEAR
    // Delete all elements
    mp.clear();

    cout << "\nAfter clear:" << endl;

    cout << "Size: " << mp.size() << endl;

    return 0;
}
