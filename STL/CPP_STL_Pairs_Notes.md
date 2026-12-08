# C++ STL: Pairs (`std::pair`)

> **Topic:** Standard Template Library (STL)  
> **Purpose:** Store two related values together  
> **Header:** `<utility>`  
> **Common DSA use:** Graphs, weighted edges, priority queues, index-value tracking

---

## 1. What is a pair?

A **pair** is a utility class in C++ that stores exactly two values together. The two values may have the same or different data types.

```cpp
pair<int, int> p;          // two integers
pair<int, string> student; // an integer and a string
```

Use a pair when two pieces of information belong together—for example, a vertex and its edge weight.

## 2. Header and declaration

```cpp
#include <iostream>
#include <utility>
#include <string>
using namespace std;

int main() {
    pair<int, int> p;
    return 0;
}
```

`<utility>` provides `std::pair` and `std::make_pair`. In many programs, other headers such as `<vector>` or `<queue>` are also needed.

## 3. Initializing a pair

```cpp
pair<int, int> a = {10, 20};       // brace initialization
pair<int, int> b(10, 20);          // constructor
pair<int, int> c = make_pair(10, 20);
```

For most modern C++ code, brace initialization is concise and readable.

## 4. Accessing and modifying values

- `p.first` accesses the first value.
- `p.second` accesses the second value.

```cpp
pair<int, int> p = {10, 20};

cout << p.first << '\\n';  // 10
cout << p.second << '\\n'; // 20

p.first = 50;
p.second = 60;
```

**Remember:** A pair is not an array. Do not use `p[0]` or `p[1]`.

## 5. Complete example

```cpp
#include <iostream>
#include <utility>
using namespace std;

int main() {
    pair<int, int> p = {10, 20};

    cout << "First: " << p.first << '\\n';
    cout << "Second: " << p.second << '\\n';

    return 0;
}
```

**Output**
```text
First: 10
Second: 20
```

## 6. Vector of pairs

A `vector<pair<int, int>>` stores a sequence of pairs. It is useful when every item has two associated values.

```cpp
#include <iostream>
#include <vector>
#include <utility>
using namespace std;

int main() {
    vector<pair<int, int>> v;

    v.push_back({10, 20});
    v.push_back({30, 40});
    v.push_back({50, 60});

    for (int i = 0; i < (int)v.size(); i++) {
        cout << v[i].first << " " << v[i].second << '\\n';
    }

    return 0;
}
```

**Output**
```text
10 20
30 40
50 60
```

You can also use a range-based loop:

```cpp
for (const auto& p : v) {
    cout << p.first << " " << p.second << '\\n';
}
```

## 7. Where pairs are used in DSA

### A. Weighted graph adjacency list

Store each neighbour together with the weight of the edge connecting to it.

```cpp
#include <iostream>
#include <vector>
#include <utility>
using namespace std;

int main() {
    vector<pair<int, int>> adj[3];

    // From vertex 0: neighbour 1 has weight 5;
    // neighbour 2 has weight 10.
    adj[0].push_back({1, 5});
    adj[0].push_back({2, 10});

    for (const auto& edge : adj[0]) {
        int neighbour = edge.first;
        int weight = edge.second;
        cout << "Neighbour: " << neighbour
             << ", Weight: " << weight << '\\n';
    }

    return 0;
}
```

**Convention in this example:** `{neighbour, weight}`.  
This representation is commonly used in weighted graph problems.

### B. Dijkstra's algorithm with a min-priority queue

A common convention is `{distance, vertex}`. A min-priority queue processes the pair with the smallest distance first.

```cpp
#include <iostream>
#include <queue>
#include <vector>
#include <functional>
using namespace std;

int main() {
    priority_queue<
        pair<int, int>,
        vector<pair<int, int>>,
        greater<pair<int, int>>
    > pq;

    pq.push({5, 2});  // distance = 5, vertex = 2
    pq.push({3, 1});  // distance = 3, vertex = 1

    while (!pq.empty()) {
        auto current = pq.top();
        pq.pop();

        int distance = current.first;
        int vertex = current.second;

        cout << "Distance: " << distance
             << ", Vertex: " << vertex << '\\n';
    }

    return 0;
}
```

**Important:** `greater<pair<int,int>>` orders pairs lexicographically: it compares `.first` first, and if those are equal, compares `.second`.

### C. Storing an array value with its index

A pair can keep an element and its original position together.

```cpp
pair<int, int> item = {40, 0};
// first = value (40)
// second = index (0)
```

This pattern is useful in sorting, ranking, and array problems where the original index matters.

## 8. Pair comparison and sorting

Pairs are compared lexicographically:

1. Compare the first values.
2. If the first values are equal, compare the second values.

```cpp
pair<int, int> a = {2, 5};
pair<int, int> b = {2, 8};

// a < b is true because 5 < 8
```

Sorting a vector of pairs uses this ordering by default:

```cpp
sort(v.begin(), v.end());
```

Remember to include `<algorithm>` for `sort`.

## 9. Quick reference

| Task | Syntax |
|---|---|
| Declare | `pair<int, int> p;` |
| Initialize | `pair<int, int> p = {10, 20};` |
| Create with function | `make_pair(10, 20)` |
| Access first | `p.first` |
| Access second | `p.second` |
| Modify first | `p.first = 50;` |
| Vector of pairs | `vector<pair<int, int>> v;` |
| Insert into vector | `v.push_back({10, 20});` |
| Pair in min-priority queue | `priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;` |

## 10. Common mistakes

- **Using `p[0]` / `p[1]`:** pairs use `.first` and `.second`.
- **Mixing up the order:** `{vertex, weight}` and `{distance, vertex}` mean different things. Follow the convention used by the algorithm.
- **Missing headers:** use `<utility>` for `pair`, `<vector>` for `vector`, `<queue>` for `priority_queue`, and `<algorithm>` for `sort`.
- **Assuming a pair stores many values:** a pair stores exactly two values. Use a `tuple` or a custom `struct` for more fields.

## 11. Interview / revision checklist

- [ ] I can declare and initialize a pair.
- [ ] I can access and modify `.first` and `.second`.
- [ ] I can create and traverse a vector of pairs.
- [ ] I understand `{neighbour, weight}` in a graph adjacency list.
- [ ] I understand `{distance, vertex}` in Dijkstra's priority queue.
- [ ] I know how pairs are compared and sorted.

## 12. Practice questions

1. What is the output?
   ```cpp
   pair<int, int> p = {15, 25};
   cout << p.second;
   ```
2. How do you access the first element of a pair named `p`?
3. In a Dijkstra priority queue using `{distance, vertex}`, what does `{5, 2}` represent?
4. Create a `vector<pair<int, int>>` and insert three pairs.
5. If two pairs have the same `.first`, which values decide their ordering?

**Answers:** 1) `25`  2) `p.first`  3) distance 5, vertex 2  4–5) Try coding/explaining these yourself.

---


