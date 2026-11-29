// Method 1: Bit Manipulation
/*
## **LeetCode 3133: Minimum Array End (C++)**

**Approach: Bit Manipulation | Difficulty: Medium**

### **Hint 1: Understand the AND Constraint**

You need to construct `n` strictly increasing positive integers such that their bitwise AND equals `x`.

**Key idea:** Every bit set to `1` in `x` must remain `1` in every array element.

### **Hint 2: Minimize the Last Element**

To get the smallest possible last element:

- Keep all set bits of `x` unchanged.
- Use the **zero-bit positions of&#x20;**`x` to represent increasing values.
- The final element is constructed using the bits of `n - 1`.

### **Hint 3: Start with x**

```
long long result = x;
long long remaining = n - 1;
```

**Why&#x20;**`n - 1`**?** The first element can be `x`, so the last element corresponds to the `(n - 1)`th increment.

### **Hint 4: Fill Zero-Bit Positions**

Traverse the bit positions of `x`.

```
for (int bit = 0; remaining > 0; bit++) {
    if ((result & (1LL << bit)) == 0) {
        if (remaining & 1)
            result |= (1LL << bit);

        remaining >>= 1;
    }
}
```

- Skip positions where `x` has a `1`.
- Fill zero-bit positions using bits from `n - 1`.
- Process bits from least significant to most significant.

### **Hint 5: Use long long**

The resulting integer can exceed the 32-bit integer limit.

Use `long long` and `1LL` for bit operations.

### **Complete C++ Solution**

```
class Solution {
public:
    long long minEnd(int n, int x) {
        long long result = x;
        long long remaining = n - 1;

        for (int bit = 0; remaining > 0; bit++) {
            if ((result & (1LL << bit)) == 0) {
                if (remaining & 1)
                    result |= (1LL << bit);

                remaining >>= 1;
            }
        }

        return result;
    }
};
```

### **Complexity**

- **Time:** O(log n + log x) — Scan bit positions.
- **Space:** O(1) — Constant extra space.

### **Example**

```
n = 3;
x = 4;
```

Binary representation:

```
x     = 100
n - 1 = 010
```

Insert the bits of `n - 1` into the zero-bit positions of `x`.

```
result = 110 = 6
```

A valid array is:

```
[4, 5, 6]
```

Bitwise AND:

```
100
101
110
---
100
```

**Answer:&#x20;**`6`

### **Key Intuition**

**Bit Manipulation + Zero-Bit Filling**

Think of the zero-bit positions in `x` as empty slots where you can insert the binary digits of `n - 1`.

**Interview tip:** The crucial observation is that the `1` bits of `x` are fixed, while its `0` bits can vary. Filling those positions from right to left produces the smallest possible last element.
*/
class Solution {
public:
    long long minEnd(int n, int x) {
        long long result = x;
        long long remaining = n - 1;

        for(int bit = 0; remaining > 0; bit++){
            if((result & (1LL << bit)) == 0){
                if(remaining & 1){
                    result |= (1LL << bit);
                }

                remaining >>= 1;
            }
        }

        return result;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna