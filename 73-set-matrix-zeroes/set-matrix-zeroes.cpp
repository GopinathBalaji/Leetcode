// Method 1: In-place Approach
/*
## **LeetCode 73: Set Matrix Zeroes (C++)**

**Approach: In-Place Matrix Traversal + First Row and Column as Markers | Difficulty: Medium**

### **Hint 1: Understand the Problem**

If an element in the matrix is `0`, set its entire row and column to `0`.

**Key idea:** Do not immediately modify rows and columns when encountering a zero. Newly created zeros could incorrectly affect other elements.

### **Hint 2: Get the Matrix Dimensions**

Determine the number of rows and columns.

```
int m = matrix.size();
int n = matrix[0].size();

bool firstRow = false;
bool firstCol = false;
```

Use two boolean variables to track whether the original first row and first column contain zeros.

### **Hint 3: Check the First Row and Column**

Check whether either contains an original zero.

```
for (int j = 0; j < n; j++) {
    if (matrix[0][j] == 0)
        firstRow = true;
}

for (int i = 0; i < m; i++) {
    if (matrix[i][0] == 0)
        firstCol = true;
}
```

**Why?** The first row and column will be reused as markers, so their original zero status must be preserved.

### **Hint 4: Mark Rows and Columns**

Traverse the remaining matrix. Whenever you encounter a zero, mark its corresponding first row and first column positions.

```
for (int i = 1; i < m; i++) {
    for (int j = 1; j < n; j++) {
        if (matrix[i][j] == 0) {
            matrix[i][0] = 0;
            matrix[0][j] = 0;
        }
    }
}
```

This eliminates the need for additional row and column arrays.

### **Hint 5: Update the Inner Matrix**

Use the markers to determine which elements should become zero.

```
for (int i = 1; i < m; i++) {
    for (int j = 1; j < n; j++) {
        if (matrix[i][0] == 0 || matrix[0][j] == 0)
            matrix[i][j] = 0;
    }
}
```

### **Hint 6: Update the First Row and Column**

Finally, use the boolean variables to update the first row and column.

```
if (firstRow) {
    for (int j = 0; j < n; j++)
        matrix[0][j] = 0;
}

if (firstCol) {
    for (int i = 0; i < m; i++)
        matrix[i][0] = 0;
}
```

**Important:** Perform this step last to avoid destroying the markers prematurely.

### **Complete C++ Solution**

```
class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        bool firstRow = false;
        bool firstCol = false;

        for (int j = 0; j < n; j++) {
            if (matrix[0][j] == 0)
                firstRow = true;
        }

        for (int i = 0; i < m; i++) {
            if (matrix[i][0] == 0)
                firstCol = true;
        }

        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n; j++) {
                if (matrix[i][j] == 0) {
                    matrix[i][0] = 0;
                    matrix[0][j] = 0;
                }
            }
        }

        for (int i = 1; i < m; i++) {
            for (int j = 1; j < n; j++) {
                if (matrix[i][0] == 0 || matrix[0][j] == 0)
                    matrix[i][j] = 0;
            }
        }

        if (firstRow) {
            for (int j = 0; j < n; j++)
                matrix[0][j] = 0;
        }

        if (firstCol) {
            for (int i = 0; i < m; i++)
                matrix[i][0] = 0;
        }
    }
};
```

### **Complexity**

- **Time:** O(m × n) — Traverse the matrix a constant number of times.
- **Space:** O(1) — Reuse the first row and column as markers with only two additional boolean variables.

### **Example**

```
matrix = {{1, 1, 1},
          {1, 0, 1},
          {1, 1, 1}};
```

| Step | Operation             | Result                      |
| ---- | --------------------- | --------------------------- |
| 1    | Check first row       | `firstRow = false`          |
| 2    | Check first column    | `firstCol = false`          |
| 3    | Find zero at `(1, 1)` | Mark `(1, 0)` and `(0, 1)`  |
| 4    | Apply markers         | Zero out row 1 and column 1 |
| 5    | Check boolean flags   | No additional changes       |

**Answer:**

```
[[1, 0, 1],
 [0, 0, 0],
 [1, 0, 1]]
```

### **Key Intuition**

**Reuse Existing Matrix Space as Markers**

The crucial optimization is using the matrix itself instead of allocating additional arrays.

| Marker         | Purpose                                         |
| -------------- | ----------------------------------------------- |
| `matrix[i][0]` | Indicates whether row `i` should become zero    |
| `matrix[0][j]` | Indicates whether column `j` should become zero |
| `firstRow`     | Tracks the original first row                   |
| `firstCol`     | Tracks the original first column                |

Remember the three approaches:

- **Brute force:** Copy the original matrix — O(m × n) space.
- **Better approach:** Separate row and column marker arrays — O(m + n) space.
- **Optimal approach:** First row and column as markers — O(1) space.

**Interview tip:** The most common mistake is modifying the matrix immediately upon encountering a zero or updating the first row and column too early. Always **mark first, modify second, and update the first row and column last.**
*/
class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        bool firstRow = false;
        bool firstCol = false;

        for(int j=0; j<n; j++){
            if(matrix[0][j] == 0){
                firstRow = true;
            }
        }

        for(int i=0; i<m; i++){
            if(matrix[i][0] == 0){
                firstCol = true;
            }
        }

        for(int i=1; i<m; i++){
            for(int j=1; j<n; j++){
                if(matrix[i][j] == 0){
                    matrix[i][0] = 0;
                    matrix[0][j] = 0;
                }
            }
        }

        for(int i=1; i<m; i++){
            for(int j=1; j<n; j++){
                if(matrix[i][0] == 0 || matrix[0][j] == 0){
                    matrix[i][j] = 0;
                }
            }
        }

        if(firstRow){
            for(int j=0; j<n; j++){
                matrix[0][j] = 0;
            }
        }

        if(firstCol){
            for(int i=0; i<m; i++){
                matrix[i][0] = 0;
            }
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna