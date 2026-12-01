// Method 1: GCD
/*
## **LeetCode 1071: Greatest Common Divisor of Strings (C++)**

**Approach: Math + String Concatenation + GCD | Difficulty: Easy**

### **Hint 1: Understand String Divisibility**

A string divides another string if repeating it multiple times produces the original string.

For example:

- `"ABC"` divides `"ABCABC"`.
- `"AB"` divides `"ABABAB"`.
- `"AB"` does not divide `"ABAC"`.

**Key idea:** Find the longest string that can construct both input strings through repetition.

### **Hint 2: Check String Compatibility**

If both strings are made from the same repeating pattern, concatenating them in either order produces the same result.

```
if (str1 + str2 != str2 + str1)
    return "";
```

**Why?** If the concatenations differ, no common divisor string exists.

### **Hint 3: Find the GCD of Lengths**

The length of the greatest common divisor string is the GCD of the two string lengths.

```
int len = gcd(str1.length(), str2.length());
```

For example:

- `str1 = "ABABAB"` → Length = 6
- `str2 = "ABAB"` → Length = 4
- `gcd(6, 4) = 2`

### **Hint 4: Extract the Common Prefix**

Use `substr()` to extract the first `len` characters.

```
return str1.substr(0, len);
```

Since both strings share the same repeating pattern, this prefix is the greatest common divisor string.

### **Complete C++ Solution**

```
class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        if (str1 + str2 != str2 + str1)
            return "";

        int len = gcd(str1.length(), str2.length());

        return str1.substr(0, len);
    }
};
```

### **Complexity**

- **Time:** O(n + m) — String concatenation and comparison dominate the GCD calculation.
- **Space:** O(n + m) — Temporary concatenated strings.

Here, `n` and `m` are the lengths of `str1` and `str2`.

### **Example**

```
str1 = "ABABAB";
str2 = "ABAB";
```

| Step | Operation              | Result         |
| ---- | ---------------------- | -------------- |
| 1    | `str1 + str2`          | `"ABABABABAB"` |
| 2    | `str2 + str1`          | `"ABABABABAB"` |
| 3    | Compare concatenations | Equal          |
| 4    | `gcd(6, 4)`            | `2`            |
| 5    | `str1.substr(0, 2)`    | `"AB"`         |

**Answer:** `"AB"`

### **Key Intuition**

**String Concatenation + Mathematical GCD**

The problem becomes a mathematical GCD problem once you confirm that both strings share a common repeating pattern.

Remember these two conditions:

- **Pattern compatibility:** `str1 + str2 == str2 + str1`
- **Divisor length:** `gcd(str1.length(), str2.length())`

**Interview tip:** The most common mistake is calculating the GCD of string lengths without checking pattern compatibility first. Equal or divisible lengths do not guarantee a common divisor string.
*/
class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
        if(str1 + str2 != str2 + str1){
            return "";
        }

        int len = std::gcd(str1.size(), str2.size());

        return str1.substr(0, len);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna