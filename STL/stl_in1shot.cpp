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
}

int main() {
    explainPair();
    explainVector();
    return 0;
}
