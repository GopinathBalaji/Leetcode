// Method 1: HashMap
/*
## **LeetCode 13: Roman to Integer (C++)**

**Approach: Hash Map + String Traversal | Difficulty: Easy**

### **Hint 1: Understand Roman Numeral Values**

Each Roman numeral represents a specific integer value.

| Symbol | Value |
| ------ | ----- |
| `I`    | 1     |
| `V`    | 5     |
| `X`    | 10    |
| `L`    | 50    |
| `C`    | 100   |
| `D`    | 500   |
| `M`    | 1000  |

**Key idea:** If a smaller numeral appears before a larger numeral, subtract its value. Otherwise, add its value.

For example:

- `VI = 5 + 1 = 6`
- `IV = 5 - 1 = 4`
- `IX = 10 - 1 = 9`
- `XIV = 10 - 1 + 5 = 14`

### **Hint 2: Create a Hash Map**

Store Roman symbols and their corresponding integer values using an `unordered_map`.

```
unordered_map<char, int> roman = {
    {'I', 1},
    {'V', 5},
    {'X', 10},
    {'L', 50},
    {'C', 100},
    {'D', 500},
    {'M', 1000}
};
```

This allows constant-time lookup of each Roman numeral.

### **Hint 3: Traverse the String**

Initialize a result variable and traverse the string from left to right.

```
int result = 0;
int n = s.size();

for (int i = 0; i < n; i++) {

}
```

### **Hint 4: Handle Subtractive Cases**

If the current numeral is smaller than the next numeral, subtract its value.

```
if (i + 1 < n && roman[s[i]] < roman[s[i + 1]]) {
    result -= roman[s[i]];
}
```

There are six valid subtractive combinations:

| Combination | Calculation | Value |
| ----------- | ----------- | ----- |
| `IV`        | 5 − 1       | 4     |
| `IX`        | 10 − 1      | 9     |
| `XL`        | 50 − 10     | 40    |
| `XC`        | 100 − 10    | 90    |
| `CD`        | 500 − 100   | 400   |
| `CM`        | 1000 − 100  | 900   |

You do not need to handle these combinations individually.

### **Hint 5: Handle Additive Cases**

If the current numeral is greater than or equal to the next numeral, or is the last character, add its value.

```
else {
    result += roman[s[i]];
}
```

Finally, return the accumulated result.

### **Complete C++ Solution**

```
class Solution {
public:
    int romanToInt(string s) {
        unordered_map<char, int> roman = {
            {'I', 1},
            {'V', 5},
            {'X', 10},
            {'L', 50},
            {'C', 100},
            {'D', 500},
            {'M', 1000}
        };

        int result = 0;
        int n = s.size();

        for (int i = 0; i < n; i++) {
            if (i + 1 < n && roman[s[i]] < roman[s[i + 1]]) {
                result -= roman[s[i]];
            } else {
                result += roman[s[i]];
            }
        }

        return result;
    }
};
```

### **Complexity**

- **Time:** O(n) — Traverse the string exactly once.
- **Space:** O(1) — The hash map always contains exactly seven entries.

Here, `n` is the length of the Roman numeral string.

### **Example**

```
s = "MCMXCIV";
```

| Iteration | Symbol | Next symbol | Operation | Result |
| --------- | ------ | ----------- | --------- | ------ |
| 1         | `M`    | `C`         | +1000     | 1000   |
| 2         | `C`    | `M`         | −100      | 900    |
| 3         | `M`    | `X`         | +1000     | 1900   |
| 4         | `X`    | `C`         | −10       | 1890   |
| 5         | `C`    | `I`         | +100      | 1990   |
| 6         | `I`    | `V`         | −1        | 1989   |
| 7         | `V`    | None        | +5        | 1994   |

**Answer:** `1994`

### **Key Intuition**

**Compare Adjacent Numerals + Add or Subtract**

The entire problem revolves around two conditions:

| Condition                  | Action                 |
| -------------------------- | ---------------------- |
| Current value < next value | Subtract current value |
| Current value ≥ next value | Add current value      |
| Last character             | Add current value      |

Remember the difference between related problems:

- **13. Roman to Integer:** Roman numerals → Integer using addition and subtraction.
- **12. Integer to Roman:** Integer → Roman numerals using a greedy approach.

**Interview tip:** Avoid hardcoding all six subtractive combinations. Comparing adjacent numeral values handles them automatically. Also, remember the `i + 1 < n` boundary check to prevent out-of-bounds access.
*/
class Solution {
public:
    int romanToInt(string s) {
        unordered_map<int, int> roman = {
            {'I', 1},
            {'V', 5},
            {'X', 10},
            {'L', 50},
            {'C', 100},
            {'D', 500},
            {'M', 1000},
        };

        int result = 0;
        int n = s.size();

        for(int i=0; i<n; i++){
            if(i + 1 < n && roman[s[i]] < roman[s[i + 1]]){
                result -= roman[s[i]];
            }else{
                result += roman[s[i]];
            }
        }

        return result;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna