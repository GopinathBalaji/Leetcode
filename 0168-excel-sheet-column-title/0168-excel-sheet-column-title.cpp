// Method 1: Math
/*
## **LeetCode 168: Excel Sheet Column Title (C++)**

**Approach: Math + Base-26 Conversion | Difficulty: Easy**

### **Hint 1: Think Base-26**

Convert a positive integer into an Excel column title.

Excel columns follow this pattern:

- `1 → A`
- `26 → Z`
- `27 → AA`
- `28 → AB`
- `701 → ZY`
- `702 → ZZ`
- `703 → AAA`

**Key idea:** This resembles base-26 conversion, but Excel uses digits `1–26` instead of `0–25`.

### **Hint 2: Handle the Off-by-One**

Before extracting each character, subtract `1`.

```
columnNumber--;
```

**Why?** This makes `1 → A` and `26 → Z` work correctly.

### **Hint 3: Extract the Character**

Use modulo 26 to determine the current letter.

```
char c = 'A' + (columnNumber % 26);
result += c;
```

### **Hint 4: Move to the Next Position**

Divide by 26 to process the next letter.

```
columnNumber /= 26;
```

Continue until `columnNumber` becomes zero.

### **Hint 5: Reverse the Result**

Characters are extracted from right to left, so reverse the string.

```
reverse(result.begin(), result.end());
```

### **Complete C++ Solution**

```
class Solution {
public:
    string convertToTitle(int columnNumber) {
        string result = "";

        while (columnNumber > 0) {
            columnNumber--;

            char c = 'A' + (columnNumber % 26);
            result += c;

            columnNumber /= 26;
        }

        reverse(result.begin(), result.end());

        return result;
    }
};
```

### **Complexity**

- **Time:** O(log₂₆ n) — One iteration per character.
- **Space:** O(log₂₆ n) — Result string; O(1) auxiliary space excluding output.

### **Example**

```
columnNumber = 28;
```

| Iteration | After subtracting 1 | Remainder | Character |
| --------- | ------------------- | --------- | --------- |
| 1         | 27                  | 1         | B         |
| 2         | 0                   | 0         | A         |

Result before reversing: `"BA"`

**Answer:&#x20;**`"AB"`

### **Key Intuition**

**Modified Base-26 Conversion**

The crucial difference from ordinary base conversion is that Excel columns have **no zero digit**.

Subtracting `1` before modulo fixes this.

**Interview tip:** Remember the difference:

- **168. Excel Sheet Column Title:** Number → Letters.
- **171. Excel Sheet Column Number:** Letters → Number.

The most common mistake is forgetting `columnNumber--` before `% 26`, especially for multiples of 26.
*/
class Solution {
public:
    string convertToTitle(int columnNumber) {
        string result = "";

        while(columnNumber > 0){
            columnNumber--;

            char c = 'A' + (columnNumber % 26);
            result += c;

            columnNumber /= 26;
        }

        std::reverse(result.begin(), result.end());

        return result;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna