
#include <bits/stdc++.h>
using namespace std;

int main() {

    // ==========================================
    // 1. SET
    // Unique elements + Sorted order
    // ==========================================

    set<int> st;

    st.insert(10);       // O(log N)
    st.insert(20);       // O(log N)
    st.insert(5);        // O(log N)
    st.insert(10);       // Duplicate ignored

    // Iteration: O(N)
    cout << "\nSET: ";
    for(auto it = st.begin(); it != st.end(); it++) {
        cout << *it << " ";
    }

    // Find: O(log N)
    auto it = st.find(10);

    if(it != st.end())
        cout << "\nFound: " << *it;

    // Count: O(log N)
    cout << "\nCount: " << st.count(10);

    // Erase by value: O(log N)
    st.erase(10);

    // Erase by iterator: Amortized O(1)
    auto itr = st.find(20);
    if(itr != st.end())
        st.erase(itr);

    // Lower bound: O(log N)
    auto lb = st.lower_bound(10);

    // Upper bound: O(log N)
    auto ub = st.upper_bound(10);

    // Reverse iteration: O(N)
    cout << "\nReverse SET: ";
    for(auto it = st.rbegin(); it != st.rend(); it++) {
        cout << *it << " ";
    }

    cout << "\nSet Size: " << st.size();  // O(1)
    cout << "\nSet Empty: " << st.empty(); // O(1)

    st.clear();  // O(N)


    // ==========================================
    // 2. MULTISET
    // Duplicate elements + Sorted order
    // ==========================================

    multiset<int> ms;

    ms.insert(10);       // O(log N)
    ms.insert(10);
    ms.insert(20);
    ms.insert(5);

    // Iteration: O(N)
    cout << "\n\nMULTISET: ";
    for(auto x : ms) {
        cout << x << " ";
    }

    // Find: O(log N)
    auto mit = ms.find(10);

    // Count: O(log N + K)
    cout << "\nCount of 10: " << ms.count(10);

    // Erase ALL occurrences of 10: O(log N + K)
    ms.erase(10);

    // Erase only ONE occurrence: Amortized O(1)
    auto mit2 = ms.find(20);
    if(mit2 != ms.end())
        ms.erase(mit2);

    // Lower bound: O(log N)
    auto mlb = ms.lower_bound(10);

    // Upper bound: O(log N)
    auto mub = ms.upper_bound(10);

    cout << "\nMultiset Size: " << ms.size();

    ms.clear();  // O(N)


    // ==========================================
    // 3. UNORDERED SET
    // Unique elements + No sorted order
    // ==========================================

    unordered_set<int> ust;

    ust.insert(10);       // Average O(1)
    ust.insert(20);
    ust.insert(5);
    ust.insert(10);

    // Iteration: O(N)
    cout << "\n\nUNORDERED SET: ";
    for(auto x : ust) {
        cout << x << " ";
    }

    // Find: Average O(1)
    auto uit = ust.find(10);

    // Count: Average O(1)
    cout << "\nCount: " << ust.count(10);

    // Erase: Average O(1)
    ust.erase(10);

    cout << "\nSize: " << ust.size();

    ust.clear();  // O(N)


    // ==========================================
    // 4. STACK
    // LIFO = Last In First Out
    // ==========================================

    stack<int> st1;

    // Push: O(1)
    st1.push(10);
    st1.push(20);
    st1.push(30);

    // Top: O(1)
    cout << "\n\nSTACK TOP: " << st1.top();

    // Pop: O(1)
    st1.pop();

    cout << "\nAfter pop: " << st1.top();

    // Size: O(1)
    cout << "\nStack Size: " << st1.size();

    // Empty: O(1)
    cout << "\nStack Empty: " << st1.empty();

    // Stack has no iterators.
    // Use a copy to print without changing original.
    stack<int> tempStack = st1;

    cout << "\nStack Elements: ";
    while(!tempStack.empty()) {
        cout << tempStack.top() << " ";
        tempStack.pop();
    }

    // Clear: No direct clear() function.
    // Swap with an empty stack: O(1)
    stack<int> emptyStack;
    st1.swap(emptyStack);


    // ==========================================
    // 5. QUEUE
    // FIFO = First In First Out
    // ==========================================

    queue<int> q;

    // Push: O(1)
    q.push(10);
    q.push(20);
    q.push(30);

    // Front: O(1)
    cout << "\n\nQUEUE FRONT: " << q.front();

    // Back: O(1)
    cout << "\nQUEUE BACK: " << q.back();

    // Pop: O(1)
    q.pop();

    cout << "\nAfter pop: " << q.front();

    // Size: O(1)
    cout << "\nQueue Size: " << q.size();

    // Empty: O(1)
    cout << "\nQueue Empty: " << q.empty();

    // Print using temporary copy
    queue<int> tempQueue = q;

    cout << "\nQueue Elements: ";
    while(!tempQueue.empty()) {
        cout << tempQueue.front() << " ";
        tempQueue.pop();
    }

    // Clear using swap: O(1)
    queue<int> emptyQueue;
    q.swap(emptyQueue);


    // ==========================================
    // 6. DEQUE
    // Insert/delete from both ends
    // ==========================================

    deque<int> dq;

    dq.push_back(10);    // O(1)
    dq.push_back(20);    // O(1)
    dq.push_front(5);    // O(1)

    // Front and Back: O(1)
    cout << "\n\nDEQUE FRONT: " << dq.front();
    cout << "\nDEQUE BACK: " << dq.back();

    // Delete from both ends: O(1)
    dq.pop_front();
    dq.pop_back();

    // Index access: O(1)
    cout << "\nIndex 0: " << dq[0];

    // Iteration: O(N)
    cout << "\nDeque Elements: ";
    for(auto it = dq.begin(); it != dq.end(); it++) {
        cout << *it << " ";
    }

    dq.clear();  // O(N)


    // ==========================================
    // 7. PRIORITY QUEUE - MAX HEAP
    // Maximum element stays at top
    // ==========================================

    priority_queue<int> pq;

    // Push: O(log N)
    pq.push(10);
    pq.push(50);
    pq.push(20);

    // Top: O(1)
    cout << "\n\nMAX HEAP TOP: " << pq.top();

    // Pop: O(log N)
    pq.pop();

    cout << "\nAfter pop: " << pq.top();

    // Print using copy
    priority_queue<int> tempPQ = pq;

    cout << "\nMax Heap: ";
    while(!tempPQ.empty()) {
        cout << tempPQ.top() << " ";
        tempPQ.pop();
    }


    // ==========================================
    // 8. PRIORITY QUEUE - MIN HEAP
    // Minimum element stays at top
    // ==========================================

    priority_queue<int, vector<int>, greater<int>> minPQ;

    minPQ.push(10);     // O(log N)
    minPQ.push(50);
    minPQ.push(20);

    cout << "\n\nMIN HEAP TOP: " << minPQ.top();

    minPQ.pop();        // O(log N)

    cout << "\nAfter pop: " << minPQ.top();


    // ==========================================
    // END
    // ==========================================

    return 0;
}
