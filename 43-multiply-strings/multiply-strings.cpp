// Method 1: Digit Manipulation
/*
## **LeetCode 43: Multiply Strings (C++)**

**Approach: Elementary Multiplication + Digit Manipulation | Difficulty: Medium**

### **Hint 1: Understand String Multiplication**

Given two non-negative integers represented as strings, return their product as a string.

You cannot directly convert the input strings into integers or use a built-in big integer library.

For example:

- `"2" × "3" → "6"`
- `"123" × "456" → "56088"`
- `"123" × "0" → "0"`

**Key idea:** Simulate elementary multiplication by multiplying individual digits and handling carries.

### **Hint 2: Handle the Zero Edge Case**

If either string is `"0"`, immediately return `"0"`.

```
if (num1 == "0" || num2 == "0")
    return "0";
```

### **Hint 3: Allocate Space for the Product**

The product of two numbers with `m` and `n` digits can contain at most `m + n` digits.

```
int m = num1.size();
int n = num2.size();

vector<int> result(m + n, 0);
```

For example, multiplying two three-digit numbers produces at most six digits.

### **Hint 4: Multiply Digits from Right to Left**

Use nested loops to multiply every digit of `num1` with every digit of `num2`.

```
for (int i = m - 1; i >= 0; i--) {
    for (int j = n - 1; j >= 0; j--) {
        int mul = (num1[i] - '0') * (num2[j] - '0');
    }
}
```

Subtracting `'0'` converts a digit character into its integer value.

### **Hint 5: Handle Carry and Digit Positions**

When multiplying digits at indices `i` and `j`, the product affects two positions:

- `i + j` stores the carry.
- `i + j + 1` stores the current digit.

```
int sum = mul + result[i + j + 1];

result[i + j + 1] = sum % 10;
result[i + j] += sum / 10;
```

**Why?** The multiplication of two individual digits can produce a two-digit number. These positions correctly align the product according to its place value.

### **Hint 6: Convert the Result into a String**

Traverse the result array, skip leading zeros, and convert each digit into a character.

```
string ans = "";

for (int digit : result) {
    if (ans.empty() && digit == 0)
        continue;

    ans += char('0' + digit);
}

return ans.empty() ? "0" : ans;
```

### **Complete C++ Solution**

```
class Solution {
public:
    string multiply(string num1, string num2) {
        if (num1 == "0" || num2 == "0")
            return "0";

        int m = num1.size();
        int n = num2.size();

        vector<int> result(m + n, 0);

        for (int i = m - 1; i >= 0; i--) {
            for (int j = n - 1; j >= 0; j--) {
                int mul = (num1[i] - '0') * (num2[j] - '0');
                int sum = mul + result[i + j + 1];

                result[i + j + 1] = sum % 10;
                result[i + j] += sum / 10;
            }
        }

        string ans = "";

        for (int digit : result) {
            if (ans.empty() && digit == 0)
                continue;

            ans += char('0' + digit);
        }

        return ans.empty() ? "0" : ans;
    }
};
```

### **Complexity**

- **Time:** O(m × n) — Multiply every digit of the first string with every digit of the second string.
- **Space:** O(m + n) — Store the intermediate result array and output string.

Here, `m` and `n` are the lengths of `num1` and `num2`.

### **Example**

```
num1 = "123";
num2 = "456";
```

Traditional multiplication:

```
      123
    × 456
    -----
      738
     6150
    49200
    -----
    56088
```

| Iteration | Digits multiplied | Product | Result array    |
| --------- | ----------------- | ------- | --------------- |
| 1         | 3 × 6             | 18      | `[0,0,0,0,1,8]` |
| 2         | 3 × 5             | 15      | `[0,0,0,1,6,8]` |
| 3         | 3 × 4             | 12      | `[0,0,1,3,6,8]` |
| 4         | 2 × 6             | 12      | `[0,0,1,4,8,8]` |
| 5         | 2 × 5             | 10      | `[0,0,2,4,8,8]` |
| 6         | 2 × 4             | 8       | `[0,1,0,4,8,8]` |
| 7         | 1 × 6             | 6       | `[0,1,1,0,8,8]` |
| 8         | 1 × 5             | 5       | `[0,1,6,0,8,8]` |
| 9         | 1 × 4             | 4       | `[0,5,6,0,8,8]` |

After removing the leading zero:

**Answer:** `"56088"`

### **Key Intuition**

**Elementary Multiplication + Positional Carry Propagation**

The entire algorithm revolves around three operations:

```
int sum = mul + result[i + j + 1];

result[i + j + 1] = sum % 10;
result[i + j] += sum / 10;
```

Remember the related problems:

- **43. Multiply Strings:** Multiply decimal strings.
- **415. Add Strings:** Add decimal strings.
- **67. Add Binary:** Add binary strings.
- **66. Plus One:** Increment an array-represented integer.

**Interview tip:** The most common mistakes are forgetting to include the existing value at `result[i + j + 1]`, using `=` instead of `+=` when accumulating the carry, and forgetting to remove leading zeros. Avoid converting the entire strings into integers because doing so can cause integer overflow.
*/
class Solution {
public:
    string multiply(string num1, string num2) {
        if(num1 == "0" || num2 == "0"){
            return "0";
        }

        int m = num1.size();
        int n = num2.size();

        vector<int> result(m + n, 0);

        for(int i = m-1; i >= 0; i--){
            for(int j = n-1; j >= 0; j--){
                int mul = (num1[i] - '0') * (num2[j] - '0');

                int sum = mul + result[i + j + 1];

                result[i + j + 1] = sum % 10;
                result[i + j] += sum / 10;
            }
        }

        string ans = "";

        for(int digit : result){
            if(ans.empty() && digit == 0){
                continue;
            }

            ans += char('0' + digit);
        }

        return ans.empty() ? "0" : ans;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna