#include <bits/stdc++.h>
using namespace std;

// Pairs
void explainPair() {

    pair<int, int> p = {1, 3};

    cout << p.first << " " << p.second << endl;

    // nested pair (renamed to p2 since p is already declared above)
    pair<int, pair<int, int>> p2 = {1, {3, 4}};

    cout << p2.first << " " << p2.second.second << " " << p2.second.first << endl;

    // array of pairs
    pair<int, int> arr[] = { {1, 2}, {2, 5}, {5, 1} };

    cout << arr[1].second << endl;   // prints 5
}

// Vectors
void explainVector() {

    vector<int> v;

    v.push_back(1);
    v.emplace_back(2);      // generally faster than push_back

    vector<pair<int, int>> vec;

    vec.push_back({1, 2});  // push_back needs the braces
    vec.emplace_back(1, 2); // emplace_back builds the pair itself

    vector<int> v3(5, 100); // {100, 100, 100, 100, 100}

    vector<int> v4(5);      // {0, 0, 0, 0, 0} (5 slots, default 0)

    vector<int> v1(5, 20);  // {20, 20, 20, 20, 20}
    vector<int> v2(v1);     // copy of v1 -> {20, 20, 20, 20, 20}

    // ---------- Iterators ----------
    vector<int> vi = {20, 10, 15, 5, 7};

    vector<int>::iterator it = vi.begin();  // points to 20

    it++;
    cout << *(it) << " ";   // 10

    it = it + 2;
    cout << *(it) << " " << endl;  // 5

    vector<int>::iterator itEnd = vi.end();             // points AFTER the last element
    vector<int>::reverse_iterator itREnd = vi.rend();   // points BEFORE the first element
    vector<int>::reverse_iterator itRBegin = vi.rbegin(); // points to the last element
    //Rend and rbegin are used for reverse iteration. It first reverses the vector than iterates through it. It is used when we want to iterate through the vector in reverse order.

    cout << vi[0] << " " << vi.at(0) << endl;  // 20 20

    cout << vi.back() << " " << endl;          // 7 (last element)

    // ---------- Ways to print a vector ----------
    for (vector<int>::iterator it = vi.begin(); it != vi.end(); it++) {
        cout << *(it) << " ";
    }
    cout << endl;

    for (auto it = vi.begin(); it != vi.end(); it++) {
        cout << *(it) << " ";
    }
    cout << endl;

    for (auto it : vi) {    // here 'it' is the value itself, not an iterator
        cout << it << " ";
    }
    cout << endl;

    // ---------- Erase ----------
    // {10, 20, 12, 23}
    vector<int> e1 = {10, 20, 12, 23};
    e1.erase(e1.begin() + 1);   // {10, 12, 23}

    // {10, 20, 12, 23, 35}
    vector<int> e2 = {10, 20, 12, 23, 35};
    e2.erase(e2.begin() + 2, e2.begin() + 4); // {10, 20, 35}  [start, end)

    for (auto x : e1) cout << x << " ";
    cout << endl;
    for (auto x : e2) cout << x << " ";
    cout << endl;

    // ---------- Insert ----------
    vector<int> ins(2, 100);                 // {100, 100}
    ins.insert(ins.begin(), 300);            // {300, 100, 100}
    ins.insert(ins.begin() + 1, 2, 10);      // {300, 10, 10, 100, 100}

    vector<int> copy(2, 50);                 // {50, 50}
    ins.insert(ins.begin(), copy.begin(), copy.end()); // {50, 50, 300, 10, 10, 100, 100}

    for (auto x : ins) cout << x << " ";
    cout << endl;

    // ---------- Size ----------
    vector<int> s = {10, 20};
    cout << s.size() << endl;                // 2

    // ---------- Pop back ----------
    s.pop_back();                            // {10}  (removes the last element)
    for (auto x : s) cout << x << " ";
    cout << endl;

    // ---------- Swap ----------
    vector<int> sw1 = {10, 20};
    vector<int> sw2 = {30, 40};
    sw1.swap(sw2);                           // sw1 -> {30, 40}, sw2 -> {10, 20}
    for (auto x : sw1) cout << x << " ";
    cout << endl;
    for (auto x : sw2) cout << x << " ";
    cout << endl;

    // ---------- Clear & Empty ----------
    cout << sw1.empty() << endl;             // 0 (false, sw1 has elements)
    sw1.clear();                             // erases the entire vector -> {}
    cout << sw1.empty() << endl;             // 1 (true, sw1 is now empty)
}

// List (doubly linked list -> fast insert/delete at the front too)
void explainList() {

    list<int> ls;

    ls.push_back(2);        // {2}
    ls.emplace_back(4);     // {2, 4}

    ls.push_front(5);       // {5, 2, 4}

    ls.emplace_front(1);    // {1, 5, 2, 4}

    for (auto x : ls) cout << x << " ";
    cout << endl;

    // rest functions same as vector
    // begin, end, rbegin, rend, clear, insert, size, swap
}

// Deque (double-ended queue -> add/remove at both front and back)
void explainDeque() {

    deque<int> dq;

    dq.push_back(1);        // {1}
    dq.emplace_back(2);     // {1, 2}
    dq.push_front(4);       // {4, 1, 2}
    dq.emplace_front(3);    // {3, 4, 1, 2}

    dq.pop_back();          // {3, 4, 1}
    dq.pop_front();         // {4, 1}

    cout << dq.back() << endl;   // 1 (last element)

    cout << dq.front() << endl;  // 4 (first element)

    // rest functions same as vector
    // begin, end, rbegin, rend, clear, insert, size, swap
}

// Stack -> LIFO (Last In First Out)
// main operations: push, pop, top
void explainStack() {

    stack<int> st;

    st.push(1);     // {1}
    st.push(2);     // {2, 1}
    st.push(3);     // {3, 2, 1}
    st.push(3);     // {3, 3, 2, 1}
    st.emplace(5);  // {5, 3, 3, 2, 1}

    cout << st.top() << endl;    // prints 5  (st[2] is invalid, no indexing in stack)

    st.pop();                    // st looks like {3, 3, 2, 1}

    cout << st.top() << endl;    // 3

    cout << st.size() << endl;   // 4

    cout << st.empty() << endl;  // 0 (false)

    stack<int> st1, st2;
    st1.swap(st2);
}

// Queue -> FIFO (First In First Out)
void explainQueue() {

    queue<int> q;

    q.push(1);      // {1}
    q.push(2);      // {1, 2}
    q.emplace(4);   // {1, 2, 4}

    q.back() += 5;  // last element 4 becomes 9

    cout << q.back() << endl;   // prints 9

    // Q is {1, 2, 9}
    cout << q.front() << endl;  // prints 1

    q.pop();                    // {2, 9}  (removes from the front)

    cout << q.front() << endl;  // prints 2

    // size, swap, empty same as stack
}

// Priority Queue -> by default a Max Heap (largest element stays on top)
//Inside a tree data structure, the parent node is always greater than or equal to its child nodes. The largest element is always at the root of the tree. The priority queue is implemented using a heap data structure, which allows for efficient insertion and removal of elements while maintaining the heap property.
void explainPQ() {

    priority_queue<int> pq;

    pq.push(5);         // {5}
    pq.push(2);         // {5, 2}
    pq.push(8);         // {8, 5, 2}
    pq.emplace(10);     // {10, 8, 5, 2}

    cout << pq.top() << endl;   // prints 10

    pq.pop();                   // {8, 5, 2}

    cout << pq.top() << endl;   // prints 8

    // size, swap, empty function same as others

    // Minimum Heap (smallest element stays on top)
    // renamed to minPq since pq is already declared above
    priority_queue<int, vector<int>, greater<int>> minPq;
    minPq.push(5);      // {5}
    minPq.push(2);      // {2, 5}
    minPq.push(8);      // {2, 5, 8}
    minPq.emplace(10);  // {2, 5, 8, 10}

    cout << minPq.top() << endl; // prints 2
}

// Set -> stores elements in SORTED order and keeps only UNIQUE elements
void explainSet() {

    set<int> st;

    st.insert(1);       // {1}
    st.emplace(2);      // {1, 2}
    st.insert(2);       // {1, 2}  (2 already present, so ignored)
    st.insert(4);       // {1, 2, 4}
    st.insert(3);       // {1, 2, 3, 4}  (stays sorted)

    for (auto x : st) cout << x << " ";
    cout << endl;

    // Functionality of insert in vector
    // can be used also, that only increases
    // efficiency

    // begin(), end(), rbegin(), rend(), size(),
    // empty() and swap() are same as those of above

    // ---------- find ----------
    set<int> s1 = {1, 2, 3, 4, 5};
    auto it = s1.find(3);       // iterator pointing to 3
    cout << *it << endl;        // 3

    auto it2 = s1.find(6);      // 6 not present -> returns s1.end()
    cout << (it2 == s1.end()) << endl;  // 1 (true)

    // ---------- erase by value ----------
    set<int> s2 = {1, 4, 5};
    s2.erase(5);                // erases 5 -> {1, 4}  // takes logarithmic time

    // ---------- count ----------
    int cnt = s2.count(1);      // 1 if present, 0 if not (set has no duplicates)
    cout << cnt << endl;        // 1

    // ---------- erase by iterator ----------
    set<int> s3 = {1, 2, 3, 4, 5};
    auto it3 = s3.find(3);
    s3.erase(it3);              // {1, 2, 4, 5}  // it takes constant time

    // ---------- erase a range ----------
    set<int> s4 = {1, 2, 3, 4, 5};
    auto itA = s4.find(2);
    auto itB = s4.find(4);
    s4.erase(itA, itB);         // after erase {1, 4, 5}  [first, last)

    for (auto x : s4) cout << x << " ";
    cout << endl;

    // lower_bound() and upper_bound() function works in the same way
    // as in vector it does.

    // This is the syntax
    set<int> s5 = {1, 2, 3, 4, 5};
    auto lb = s5.lower_bound(2);    // first element >= 2 -> 2
    auto ub = s5.upper_bound(3);    // first element > 3  -> 4
    cout << *lb << " " << *ub << endl;  // 2 4
}

// Multiset -> SORTED like set, but stores DUPLICATE elements also
void explainMultiSet() {
    // Everything is same as set
    // only stores duplicate elements also

    multiset<int> ms;
    ms.insert(1);   // {1}
    ms.insert(1);   // {1, 1}
    ms.insert(1);   // {1, 1, 1}

    ms.erase(1);    // all 1's erased -> {}

    int cnt = ms.count(1);      // 0 (all 1's were erased above)
    cout << cnt << endl;

    // only a single one erased
    multiset<int> ms2 = {1, 1, 1};
    ms2.erase(ms2.find(1));     // {1, 1}  (find gives iterator to ONE occurrence)
    cout << ms2.count(1) << endl;   // 2

    // erase a range of occurrences
    // NOTE: video writes ms.find(1)+2, but set/multiset iterators can't do "+ 2"
    //       so we use next(iterator, 2) to move 2 steps ahead
    multiset<int> ms3 = {1, 1, 1, 2};
    ms3.erase(ms3.find(1), next(ms3.find(1), 2));   // erases first two 1's -> {1, 2}
    for (auto x : ms3) cout << x << " ";
    cout << endl;

    // rest all function same as set
}

// Unordered Set -> stores UNIQUE elements, but NOT in sorted order
void explainUSet() {

    unordered_set<int> st;
    // lower_bound and upper_bound function
    // does not works, rest all functions are same
    // as above, it does not stores in any
    // particular order it has a better complexity
    // than set in most cases, except some when collision happens
    // (average O(1) per operation vs O(log n) in set; worst case O(n))

    st.insert(3);
    st.insert(1);
    st.insert(3);   // duplicate, ignored
    cout << st.size() << endl;  // 2
}

// Map -> stores {key, value} pairs, keys are UNIQUE and kept in SORTED order
void explainMap() {

    map<int, int> mpp;                  // key: int, value: int

    map<int, pair<int, int>> mpp2;      // key: int, value: pair

    map<pair<int, int>, int> mpp3;      // key: pair, value: int

    mpp[1] = 2;
    mpp.emplace(3, 1);
    mpp.insert({2, 4});

    mpp3[{2, 3}] = 10;                  // pair as key

    // mpp now looks like (sorted by key):
    // {
    //     {1, 2}
    //     {2, 4}
    //     {3, 1}
    // }

    for (auto it : mpp) {
        cout << it.first << " " << it.second << endl;
    }

    cout << mpp[1] << endl;     // 2
    cout << mpp[5] << endl;     // 0 (key 5 not present -> [] creates it with value 0)

    // ---------- find ----------
    auto it = mpp.find(3);              // iterator to the pair {3, 1}
    cout << (*it).second << endl;       // 1  (same as it->second)
    // NOTE: video writes *(it).second, but that doesn't compile ->
    //       brackets must go around *it, i.e. (*it).second

    auto it2 = mpp.find(7);             // key 7 not present -> returns mpp.end()
    cout << (it2 == mpp.end()) << endl; // 1 (true)
    // (video uses find(5), but mpp[5] above already ADDED key 5,
    //  so find(5) would actually find it — using 7 to show the "not found" case)

    // ---------- lower_bound / upper_bound (work on KEYS) ----------
    // This is the syntax
    // mpp keys right now: {1, 2, 3, 5}
    auto lb = mpp.lower_bound(2);       // first key >= 2 -> {2, 4}
    cout << lb->first << " " << lb->second << endl;  // 2 4

    auto ub = mpp.upper_bound(3);       // first key > 3  -> {5, 0}
    cout << ub->first << " " << ub->second << endl;  // 5 0

    // erase, swap, size, empty, are same as above
}

// Multimap -> like map (sorted keys), but the same key can appear MULTIPLE times
void explainMultimap() {
    // everything same as map, only it can store multiple keys
    // only mpp[key] cannot be used here

    multimap<int, int> mm;
    mm.insert({1, 2});
    mm.insert({1, 3});      // same key 1 again -> allowed
    mm.insert({2, 5});

    for (auto it : mm) {
        cout << it.first << " " << it.second << endl;   // 1 2, 1 3, 2 5
    }
}

// Unordered Map -> UNIQUE keys, but NOT sorted
void explainUnorderedMap() {
    // same as set and unordered_set difference.
    // (no sorting, average O(1) per operation, worst case O(n) on collisions)
}

// Custom comparator: sort pairs by second element in ascending order,
// and if second elements are equal, sort by first element in descending order
// NOTE: video writes p1.first > p2.second, it should be p1.first > p2.first
bool comp(pair<int, int> p1, pair<int, int> p2) {
    if (p1.second < p2.second) {
        return true;
    } else if (p1.second == p2.second) {
        if (p1.first > p2.first) return true;
    }
    return false;
}

void explainExtra() {

    int a[] = {5, 1, 4, 2, 3};
    int n = 5;
    vector<int> v = {5, 1, 4, 2, 3};

    // ---------- sort ----------
    sort(a, a + n);             // ascending -> {1, 2, 3, 4, 5}
    sort(v.begin(), v.end());   // same thing for a vector

    int b[] = {5, 1, 4, 2, 3};
    sort(b + 2, b + 4);         // sorts only index 2 and 3 [start, end) -> {5, 1, 2, 4, 3}
    for (int i = 0; i < n; i++) cout << b[i] << " ";
    cout << endl;

    sort(a, a + n, greater<int>());     // descending order -> {5, 4, 3, 2, 1}
    for (int i = 0; i < n; i++) cout << a[i] << " ";
    cout << endl;

    // ---------- sort with custom comparator ----------
    // (renamed to pa since a is already declared above)
    pair<int, int> pa[] = {{1, 2}, {2, 1}, {4, 1}};

    // sort it according to second element
    // if second element is same, then sort
    // it according to first element but in descending

    // whenever we want to sort in OUR OWN way, we can pass a comparator
    // as the 3rd argument of sort (comp returns true if p1 should come before p2)
    sort(pa, pa + 3, comp);

    // {4, 1}, {2, 1}, {1, 2}
    for (auto p : pa) cout << "{" << p.first << ", " << p.second << "} ";
    cout << endl;

    // ---------- count set bits (number of 1's in binary) ----------
    int num = 7;                            // 7 = 111 in binary
    int cnt = __builtin_popcount(num);      // 3
    cout << cnt << endl;

    long long numLL = 165786578687;
    int cntLL = __builtin_popcountll(numLL);  // ll version for long long
    cout << cntLL << endl;

    // ---------- next_permutation ----------
    // prints all permutations in sorted (dictionary) order
    // NOTE: string must start sorted to get ALL permutations
    string s = "123";

    do {
        cout << s << endl;
    } while (next_permutation(s.begin(), s.end()));

    // ---------- max_element ----------
    // returns an ITERATOR to the largest element, so * gives the value
    int maxi = *max_element(a, a + n);
    cout << maxi << endl;       // 5
    // similarly *min_element(a, a + n) gives the smallest element
}

int main() {
    explainPair();
    explainVector();
    explainList();
    explainDeque();
    explainStack();
    explainQueue();
    explainPQ();
    explainSet();
    explainMultiSet();
    explainUSet();
    explainMap();
    explainMultimap();
    explainUnorderedMap();
    explainExtra();
    return 0;
}
