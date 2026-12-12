// Method 1: HashMap
/*
## **LeetCode 2013: Detect Squares (C++)**

**Approach: Hash Map + Geometry + Frequency Counting | Difficulty: Medium**

### **Hint 1: Understand the Square Formation**

Design a data structure that supports two operations:

- `add(point)` — Add a point to the data structure. Duplicate points are allowed.
- `count(point)` — Count the number of axis-aligned squares that can be formed using the query point and three previously added points.

An axis-aligned square has equal width and height, with sides parallel to the coordinate axes.

Query point

Diagonal point

Other corners

**Key idea:** Once you identify a valid diagonal point, the other two corners of the square are automatically determined.

### **Hint 2: Store Point Frequencies**

Use a nested hash map to store how many times each point has been added.

```
unordered_map<int, unordered_map<int, int>> points;
```

Implement the `add()` function by incrementing the point's frequency.

```
void add(vector<int> point) {
    points[point[0]][point[1]]++;
}
```

**Why store frequencies?** Duplicate points contribute multiple ways to form the same square.

### **Hint 3: Create a Frequency Lookup Function**

Return the frequency of a point without accidentally inserting nonexistent points into the hash map.

```
int getCount(int x, int y) {
    if (!points.count(x) || !points.at(x).count(y))
        return 0;

    return points.at(x).at(y);
}
```

### **Hint 4: Find Valid Diagonal Points**

For a query point `(x, y)` and a stored point `(px, py)`, check whether they can form the diagonal of an axis-aligned square.

```
if (px == x || abs(px - x) != abs(py - y))
    continue;
```

A valid diagonal must satisfy two conditions:

- `abs(px - x) == abs(py - y)`
- The side length must be greater than zero.

### **Hint 5: Find the Remaining Two Corners**

If `(px, py)` is a valid diagonal point, the remaining corners are:

| Corner         | Coordinates |
| -------------- | ----------- |
| Query point    | `(x, y)`    |
| Diagonal point | `(px, py)`  |
| Third corner   | `(x, py)`   |
| Fourth corner  | `(px, y)`   |

Multiply the frequencies of the three stored points.

```
result += freq * getCount(x, py) * getCount(px, y);
```

**Why multiply?** Each occurrence of one corner can be combined with every occurrence of the other corners.

### **Complete C++ Solution**

```
class DetectSquares {
private:
    unordered_map<int, unordered_map<int, int>> points;

    int getCount(int x, int y) {
        if (!points.count(x) || !points.at(x).count(y))
            return 0;

        return points.at(x).at(y);
    }

public:
    DetectSquares() {
    }

    void add(vector<int> point) {
        points[point[0]][point[1]]++;
    }

    int count(vector<int> point) {
        int x = point[0];
        int y = point[1];
        int result = 0;

        for (const auto& [px, ys] : points) {
            for (const auto& [py, freq] : ys) {
                if (px == x || abs(px - x) != abs(py - y))
                    continue;

                result += freq * getCount(x, py)
                               * getCount(px, y);
            }
        }

        return result;
    }
};
```

### **Complexity**

| Operation         | Time complexity |
| ----------------- | --------------- |
| `DetectSquares()` | O(1)            |
| `add()`           | O(1) average    |
| `count()`         | O(n) average    |

- **Space:** O(n) — Store the frequencies of unique points.
- **Auxiliary Space per query:** O(1).

Here, `n` is the number of unique stored points.

### **Example**

```
DetectSquares ds;

ds.add({3, 10});
ds.add({11, 2});
ds.add({3, 2});

ds.count({11, 10});
```

| Step | Operation                 | Result             |
| ---- | ------------------------- | ------------------ |
| 1    | Query point               | `(11, 10)`         |
| 2    | Find diagonal             | `(3, 2)`           |
| 3    | Check horizontal distance | `8`                |
| 4    | Check vertical distance   | `8`                |
| 5    | Find remaining corners    | `(3, 10), (11, 2)` |
| 6    | Multiply frequencies      | `1 × 1 × 1 = 1`    |

**Answer:** `1`

Now add a duplicate point:

```
ds.add({11, 2});

ds.count({11, 10});
```

The frequency of `(11, 2)` becomes `2`.

Number of squares = `1 × 1 × 2 = 2`.

**Answer:** `2`

### **Key Intuition**

**Diagonal Identification + Frequency Multiplication**

The entire algorithm revolves around two operations:

```
if (px == x || abs(px - x) != abs(py - y))
    continue;

result += freq * getCount(x, py) * getCount(px, y);
```

Remember the related problems:

- **2013. Detect Squares:** Geometry + Hash Map + Frequency Counting.
- **593. Valid Square:** Geometry + Distance Calculation.
- **939. Minimum Area Rectangle:** Geometry + Hashing.

**Interview tip:** The most common mistakes are counting zero-area squares, ignoring duplicate points, and using the query point's frequency in the multiplication. The query point does not need to have been previously added. Also, avoid using `operator[]` to look up missing points while iterating over the hash map, as it can insert new entries and invalidate iterators.
*/
class DetectSquares {
private:
    unordered_map<int, unordered_map<int, int>> points;

    int getCount(int x, int y){
        if(!points.count(x) || !points.at(x).count(y)){
            return 0;
        }

        return points.at(x).at(y);
    }

public:
    DetectSquares() {}
    
    void add(vector<int> point) {
        points[point[0]][point[1]]++;   
    }
    
    int count(vector<int> point) {
        int x = point[0];
        int y = point[1];
        int result = 0;

        for(const auto& [px, ys] : points){
            for(const auto& [py, freq] : ys){
                if(px == x || std::abs(px - x) != std::abs(py - y)){
                    continue;
                }

                result += freq * getCount(x, py) * getCount(px, y);
            }
        }

        return result;
    }
};

/**
 * Your DetectSquares object will be instantiated and called as such:
 * DetectSquares* obj = new DetectSquares();
 * obj->add(point);
 * int param_2 = obj->count(point);
 */

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna