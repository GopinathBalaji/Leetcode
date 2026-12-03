// Method 1: Matrix Traversal
/*
## **LeetCode 867: Transpose Matrix (C++)**

**Approach: Matrix Traversal + Index Swapping | Difficulty: Easy**

### **Hint 1: Understand Matrix Transposition**

Transposing a matrix means converting its rows into columns and columns into rows.

**Key idea:** An element at position `(i, j)` moves to position `(j, i)`.

### **Hint 2: Get the Matrix Dimensions**

Determine the number of rows and columns.

```
int m = matrix.size();
int n = matrix[0].size();
```

The original matrix has dimensions `m × n`, while the transposed matrix has dimensions `n × m`.

### **Hint 3: Create the Result Matrix**

Allocate a new matrix with reversed dimensions.

```
vector<vector<int>> result(n, vector<int>(m));
```

**Why?** The original number of columns becomes the new number of rows.

### **Hint 4: Traverse and Swap Indices**

Use nested loops to visit every element and swap its row and column indices.

```
for (int i = 0; i < m; i++) {
    for (int j = 0; j < n; j++) {
        result[j][i] = matrix[i][j];
    }
}
```

### **Hint 5: Return the Result**

Return the newly constructed transposed matrix.

```
return result;
```

### **Complete C++ Solution**

```
class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        vector<vector<int>> result(n, vector<int>(m));

        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {
                result[j][i] = matrix[i][j];
            }
        }

        return result;
    }
};
```

### **Complexity**

- **Time:** O(m × n) — Visit every element exactly once.
- **Space:** O(m × n) — Store the transposed matrix.
- **Auxiliary Space:** O(1) — Excluding the output matrix.

### **Example**

```
matrix = {{1, 2, 3}, {4, 5, 6}};
```

| Original position | Value | New position |
| ----------------- | ----- | ------------ |
| `(0, 0)`          | 1     | `(0, 0)`     |
| `(0, 1)`          | 2     | `(1, 0)`     |
| `(0, 2)`          | 3     | `(2, 0)`     |
| `(1, 0)`          | 4     | `(0, 1)`     |
| `(1, 1)`          | 5     | `(1, 1)`     |
| `(1, 2)`          | 6     | `(2, 1)`     |

**Answer:**

```
[[1, 4],
 [2, 5],
 [3, 6]]
```

### **Key Intuition**

**Matrix Dimension Reversal + Index Swapping**

The entire problem revolves around two operations:

```
vector<vector<int>> result(n, vector<int>(m));

result[j][i] = matrix[i][j];
```

**Interview tip:** The most common mistake is allocating the result matrix with dimensions `m × n` instead of `n × m`. This may work for square matrices but fails for rectangular matrices.
*/
class Solution {
public:
    vector<vector<int>> transpose(vector<vector<int>>& matrix) {
        int m = matrix.size();
        int n = matrix[0].size();

        vector<vector<int>> result(n, vector<int>(m));

        for(int i=0; i<m; i++){
            for(int j=0; j<n; j++){
                result[j][i] = matrix[i][j];
            }
        }

        return result;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna