// Method 1: Array Traversal
/*
## **LeetCode 66: Plus One (C++)**

**Approach: Array Traversal + Carry Propagation | Difficulty: Easy**

### **Hint 1: Understand the Problem**

Given an array of digits representing a non-negative integer, increment the integer by one and return the resulting array.

For example:

- `[1, 2, 3] → [1, 2, 4]`
- `[1, 2, 9] → [1, 3, 0]`
- `[9, 9, 9] → [1, 0, 0, 0]`

**Key idea:** Simulate elementary addition by processing digits from right to left and handling the carry.

### **Hint 2: Traverse from Right to Left**

Start with the least significant digit.

```
int n = digits.size();

for (int i = n - 1; i >= 0; i--) {

}
```

**Why?** Addition begins with the rightmost digit and propagates the carry toward the left.

### **Hint 3: Handle Digits Smaller Than 9**

If the current digit is smaller than `9`, increment it and immediately return the array.

```
if (digits[i] < 9) {
    digits[i]++;
    return digits;
}
```

No further carry propagation is needed.

### **Hint 4: Handle Digits Equal to 9**

If the current digit is `9`, change it to `0` and continue to the previous digit.

```
digits[i] = 0;
```

### **Hint 5: Handle the All-9s Edge Case**

If the loop finishes without returning, every original digit was `9`.

Insert `1` at the beginning of the array.

```
digits.insert(digits.begin(), 1);
return digits;
```

For example, `[9, 9, 9]` becomes `[0, 0, 0]` and then `[1, 0, 0, 0]`.

### **Complete C++ Solution**

```
class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();

        for (int i = n - 1; i >= 0; i--) {
            if (digits[i] < 9) {
                digits[i]++;
                return digits;
            }

            digits[i] = 0;
        }

        digits.insert(digits.begin(), 1);

        return digits;
    }
};
```

### **Complexity**

- **Time:** O(n) — Worst case occurs when every digit is `9`.
- **Auxiliary Space:** O(1) — Digits are modified directly, excluding vector storage and the returned result.
- **Output Space:** O(n) — The resulting array contains at most `n + 1` digits.

### **Example**

```
digits = {9, 9, 9};
```

| Step | Operation               | Updated array  |
| ---- | ----------------------- | -------------- |
| 1    | Set `digits[2] = 0`     | `[9, 9, 0]`    |
| 2    | Set `digits[1] = 0`     | `[9, 0, 0]`    |
| 3    | Set `digits[0] = 0`     | `[0, 0, 0]`    |
| 4    | Insert `1` at beginning | `[1, 0, 0, 0]` |

**Answer:** `[1, 0, 0, 0]`

### **Key Intuition**

**Right-to-Left Traversal + Carry Propagation**

The entire problem revolves around three conditions:

| Condition                       | Action                   |
| ------------------------------- | ------------------------ |
| Current digit is smaller than 9 | Increment and return     |
| Current digit equals 9          | Set to zero and continue |
| All digits were 9               | Insert a leading 1       |

Remember the related problems:

- **66. Plus One:** Increment an array-represented integer.
- **67. Add Binary:** Add two binary strings.
- **415. Add Strings:** Add two decimal strings.
- **2. Add Two Numbers:** Add two linked-list-represented integers.

**Interview tip:** Avoid converting the entire array into an integer because it can cause integer overflow. Process individual digits directly and remember the all-9s edge case.
*/
class Solution {
public:
    vector<int> plusOne(vector<int>& digits) {
        int n = digits.size();

        for(int i = n-1; i >=0; i--){
            if(digits[i] < 9){
                digits[i]++;
                return digits;
            }

            digits[i] = 0;
        }

        digits.insert(digits.begin(), 1);

        return digits;
    }
}; 

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna