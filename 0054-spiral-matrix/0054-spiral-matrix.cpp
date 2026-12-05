// Method 1: Matrix Traversal
/*
## **LeetCode 54: Spiral Matrix (C++)**

**Approach: Matrix Traversal + Boundary Shrinking | Difficulty: Medium**

### **Hint 1: Understand Spiral Traversal**

Traverse the matrix in clockwise spiral order, starting from the top-left corner.

The traversal follows four directions:

- Left → Right
- Top → Bottom
- Right → Left
- Bottom → Top

Right

Down

Left

Up

**Key idea:** Traverse the outer boundary, shrink it, and repeat until all elements are visited.

### **Hint 2: Initialize Four Boundaries**

Maintain four variables representing the unvisited portion of the matrix.

```
int top = 0;
int bottom = matrix.size() - 1;
int left = 0;
int right = matrix[0].size() - 1;

vector<int> result;
```

Continue traversal while the boundaries remain valid.

```
while (top <= bottom && left <= right) {

}
```

### **Hint 3: Traverse Left to Right**

Visit the top row, then move the top boundary downward.

```
for (int j = left; j <= right; j++) {
    result.push_back(matrix[top][j]);
}

top++;
```

### **Hint 4: Traverse Top to Bottom**

Visit the rightmost column, then move the right boundary inward.

```
for (int i = top; i <= bottom; i++) {
    result.push_back(matrix[i][right]);
}

right--;
```

### **Hint 5: Traverse Right to Left**

Visit the bottom row, then move the bottom boundary upward.

```
if (top <= bottom) {
    for (int j = right; j >= left; j--) {
        result.push_back(matrix[bottom][j]);
    }

    bottom--;
}
```

**Why check&#x20;**`top <= bottom`**?** To avoid visiting an already processed row.

### **Hint 6: Traverse Bottom to Top**

Visit the leftmost column, then move the left boundary inward.

```
if (left <= right) {
    for (int i = bottom; i >= top; i--) {
        result.push_back(matrix[i][left]);
    }

    left++;
}
```

**Why check&#x20;**`left <= right`**?** To avoid visiting an already processed column.

### **Complete C++ Solution**

```
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        vector<int> result;

        int top = 0;
        int bottom = matrix.size() - 1;
        int left = 0;
        int right = matrix[0].size() - 1;

        while (top <= bottom && left <= right) {
            for (int j = left; j <= right; j++) {
                result.push_back(matrix[top][j]);
            }
            top++;

            for (int i = top; i <= bottom; i++) {
                result.push_back(matrix[i][right]);
            }
            right--;

            if (top <= bottom) {
                for (int j = right; j >= left; j--) {
                    result.push_back(matrix[bottom][j]);
                }
                bottom--;
            }

            if (left <= right) {
                for (int i = bottom; i >= top; i--) {
                    result.push_back(matrix[i][left]);
                }
                left++;
            }
        }

        return result;
    }
};
```

### **Complexity**

- **Time:** O(m × n) — Visit every element exactly once.
- **Space:** O(m × n) — Store the result vector.
- **Auxiliary Space:** O(1) — Excluding the output vector.

### **Example**

```
matrix = {{1, 2, 3},
          {4, 5, 6},
          {7, 8, 9}};
```

| Step | Direction | Elements added | Boundary update |
| ---- | --------- | -------------- | --------------- |
| 1    | Right →   | `1, 2, 3`      | `top++`         |
| 2    | Down ↓    | `6, 9`         | `right--`       |
| 3    | Left ←    | `8, 7`         | `bottom--`      |
| 4    | Up ↑      | `4`            | `left++`        |
| 5    | Right →   | `5`            | `top++`         |

**Answer:** `[1, 2, 3, 6, 9, 8, 7, 4, 5]`

### **Key Intuition**

**Four Boundaries + Clockwise Traversal**

After traversing each direction, shrink the corresponding boundary.

| Direction    | Boundary update |
| ------------ | --------------- |
| Left → Right | `top++`         |
| Top → Bottom | `right--`       |
| Right → Left | `bottom--`      |
| Bottom → Top | `left++`        |

Remember the difference between related problems:

- **54. Spiral Matrix:** Extract elements in spiral order.
- **59. Spiral Matrix II:** Populate a matrix in spiral order.
- **48. Rotate Image:** Rotate a square matrix in-place.

**Interview tip:** The most common mistake is forgetting the `top <= bottom` and `left <= right` checks before traversing the bottom row and left column. This can cause duplicate elements, especially in rectangular matrices or matrices with a single remaining row or column.
*/
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int top = 0;
        int bottom = matrix.size() - 1;
        int left = 0;
        int right = matrix[0].size() - 1;

        vector<int> result;

        while(top <= bottom && left <= right){
            for(int j = left; j <= right; j++){
                result.push_back(matrix[top][j]);
            }

            top++;

            for(int i = top; i <= bottom; i++){
                result.push_back(matrix[i][right]);
            }

            right--;

            if(top <= bottom){
                for(int j = right; j >= left; j--){
                    result.push_back(matrix[bottom][j]);
                }

                bottom--;
            }

            if(left <= right){
                for(int i = bottom; i >= top; i--){
                    result.push_back(matrix[i][left]);
                }

                left++;
            }
        }

        
        return result;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna