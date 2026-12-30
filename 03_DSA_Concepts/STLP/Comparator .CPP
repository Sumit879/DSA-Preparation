#include <bits/stdc++.h>
using namespace std;

int main() {

    vector<int> v = {4, 2, 4, 3, 2, 4, 3, 1};

    unordered_map<int,int> freq;

    for(int x : v)
        freq[x]++;

    sort(v.begin(), v.end(), [&](int a, int b) {

        if(freq[a] != freq[b])
            return freq[a] > freq[b];

        return a < b;
    });

    for(int x : v)
        cout << x << " ";
}
