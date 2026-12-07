// Method 1: Fast and Slow Pointer Cycle Detection
/*
## **LeetCode 202: Happy Number (C++)**

**Approach: Math + Floyd's Cycle Detection (Slow and Fast Pointers) | Difficulty: Easy**

### **Hint 1: Understand a Happy Number**

A number is happy if repeatedly replacing it with the sum of the squares of its digits eventually results in `1`.

For example, `n = 19`:

**Key idea:** A number either eventually reaches `1` or enters an infinite cycle.

### **Hint 2: Extract Digits and Calculate Their Squares**

Create a helper function that calculates the sum of squared digits.

```
int getNext(int n) {
    int sum = 0;

    while (n > 0) {
        int digit = n % 10;
        sum += digit * digit;
        n /= 10;
    }

    return sum;
}
```

- `% 10` extracts the last digit.
- `digit * digit` calculates its square.
- `/= 10` removes the last digit.

### **Hint 3: Initialize Slow and Fast Pointers**

Use Floyd's Cycle Detection algorithm to detect an infinite cycle without additional memory.

```
int slow = n;
int fast = n;
```

The slow pointer moves one step, while the fast pointer moves two steps.

### **Hint 4: Detect the Cycle**

Continue moving both pointers until they meet.

```
do {
    slow = getNext(slow);
    fast = getNext(getNext(fast));
} while (slow != fast);
```

**Why use a&#x20;**`do-while`**&#x20;loop?** Both pointers initially contain the same value, so they must move at least once before comparison.

### **Hint 5: Check Whether the Number Is Happy**

If the pointers meet at `1`, the number is happy. Otherwise, they have encountered a non-happy cycle.

```
return slow == 1;
```

### **Complete C++ Solution**

```
class Solution {
public:
    int getNext(int n) {
        int sum = 0;

        while (n > 0) {
            int digit = n % 10;
            sum += digit * digit;
            n /= 10;
        }

        return sum;
    }

    bool isHappy(int n) {
        int slow = n;
        int fast = n;

        do {
            slow = getNext(slow);
            fast = getNext(getNext(fast));
        } while (slow != fast);

        return slow == 1;
    }
};
```

### **Complexity**

- **Time:** O(log n) — Processing the digits dominates the calculation; subsequent values quickly become bounded.
- **Space:** O(1) — Only a few integer variables are required.

### **Example**

```
n = 19;
```

| Iteration | Slow | Fast |
| --------- | ---- | ---- |
| Initial   | 19   | 19   |
| 1         | 82   | 68   |
| 2         | 68   | 1    |
| 3         | 100  | 1    |
| 4         | 1    | 1    |

Both pointers meet at `1`.

**Answer:** `true`

### **Example of an Unhappy Number**

```
n = 2;
```

The number enters a repeating cycle instead of reaching `1`.

**Answer:** `false`

### **Key Intuition**

**Sum of Squared Digits + Cycle Detection**

Think of each calculated number as a node pointing to the next calculated number, similar to a linked list.

| Approach                | Time     | Auxiliary space                                      |
| ----------------------- | -------- | ---------------------------------------------------- |
| Hash Set                | O(log n) | O(1) for bounded digit-square states, but uses a set |
| Floyd's Cycle Detection | O(log n) | O(1) with only two pointers                          |

Remember the related problems:

- **202. Happy Number:** Detect a numerical cycle.
- **141. Linked List Cycle:** Detect a cycle in a linked list.
- **287. Find the Duplicate Number:** Detect a cycle using array indices.

**Interview tip:** The most common mistake is repeatedly calculating the sum of squared digits until reaching `1` without checking for cycles. This causes an infinite loop for unhappy numbers. Floyd's Cycle Detection prevents this without requiring a hash set.
*/
class Solution {
private:
    int getNext(int n){
        int sum = 0;

        while(n > 0){
            int digit = n % 10;
            sum += digit * digit;
            n /= 10;
        }

        return sum;
    }

public:
    bool isHappy(int n) {
        int slow = n;
        int fast = n;

        do{
            slow = getNext(slow);
            fast = getNext(getNext(fast));
        }while(slow != fast);

        return slow == 1;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna