// Method 1: Rotate = Transpose + Reverse
/*
## **LeetCode 48: Rotate Image (C++)**

**Approach: Matrix Transposition + Row Reversal | Difficulty: Medium**

### **Hint 1: Understand the Rotation**

Rotate an `n × n` matrix by 90 degrees clockwise **in-place**, without allocating another matrix.

An element at position `(i, j)` moves to `(j, n - 1 - i)`.

**Key idea:** A 90-degree clockwise rotation can be achieved using two operations: transpose the matrix and reverse each row.

### **Hint 2: Get the Matrix Size**

Since the matrix is square, you only need one dimension.

```
int n = matrix.size();
```

### **Hint 3: Transpose the Matrix In-Place**

Swap elements across the main diagonal.

```
for (int i = 0; i < n; i++) {
    for (int j = i + 1; j < n; j++) {
        swap(matrix[i][j], matrix[j][i]);
    }
}
```

**Why&#x20;**`j = i + 1`**?** This prevents swapping the same pair twice and avoids unnecessary diagonal swaps.

### **Hint 4: Reverse Each Row**

After transposing, reverse the elements in every row.

```
for (int i = 0; i < n; i++) {
    reverse(matrix[i].begin(), matrix[i].end());
}
```

This completes the 90-degree clockwise rotation.

### **Hint 5: Modify the Matrix In-Place**

The function has a `void` return type because the original matrix is modified directly.

No additional matrix is required.

### **Complete C++ Solution**

```
class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();

        for (int i = 0; i < n; i++) {
            for (int j = i + 1; j < n; j++) {
                swap(matrix[i][j], matrix[j][i]);
            }
        }

        for (int i = 0; i < n; i++) {
            reverse(matrix[i].begin(), matrix[i].end());
        }
    }
};
```

### **Complexity**

- **Time:** O(n²) — Transposing and reversing all rows.
- **Space:** O(1) — All operations are performed in-place.

### **Example**

**Original matrix:**

```
[[1, 2, 3],
 [4, 5, 6],
 [7, 8, 9]]
```

**Step 1: Transpose the matrix**

```
[[1, 4, 7],
 [2, 5, 8],
 [3, 6, 9]]
```

**Step 2: Reverse each row**

```
[[7, 4, 1],
 [8, 5, 2],
 [9, 6, 3]]
```

**Answer:** The matrix is rotated 90 degrees clockwise.

### **Key Intuition**

**Transpose + Row Reversal**

The entire rotation follows two index transformations:

| Operation        | Index transformation      |
| ---------------- | ------------------------- |
| Transpose        | `(i, j) → (j, i)`         |
| Reverse each row | `(j, i) → (j, n - 1 - i)` |

Remember the difference between rotation directions:

- **90° clockwise:** Transpose + reverse each row.
- **90° counterclockwise:** Transpose + reverse each column.
- **180° rotation:** Reverse each row + reverse each column.

**Interview tip:** The most common mistake is starting the inner transposition loop at `j = 0` instead of `j = i + 1`. This swaps every off-diagonal pair twice, restoring the original matrix.
*/
class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n = matrix.size();

        for(int i=0; i<n; i++){
            for(int j = i+1; j<n; j++){
                std::swap(matrix[i][j], matrix[j][i]);
            }
        }

        for(int i=0; i<n; i++){
            std::reverse(matrix[i].begin(), matrix[i].end());
        }
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna