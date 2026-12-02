/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */

// Method 1: Linked List Traversal
/*
## **LeetCode 2807: Insert Greatest Common Divisors in Linked List (C++)**

**Approach: Linked List Traversal + Math (GCD) | Difficulty: Medium**

### **Hint 1: Understand the Insertion Pattern**

Between every two adjacent nodes, insert a new node containing the GCD of their values.

For example:

- `18 → 6` becomes `18 → 6 → 6`
- `6 → 10` becomes `6 → 2 → 10`
- `10 → 3` becomes `10 → 1 → 3`

**Key idea:** Modify the existing linked list without creating an entirely new list.

### **Hint 2: Traverse the Linked List**

Use a pointer to traverse the original nodes.

```
ListNode* curr = head;

while (curr && curr->next) {

}
```

Stop when there is no next node because GCD requires two values.

### **Hint 3: Calculate the GCD**

Use C++'s built-in `gcd()` function to calculate the GCD of adjacent nodes.

```
int val = gcd(curr->val, curr->next->val);
```

### **Hint 4: Create and Insert a New Node**

Create a new node containing the calculated GCD.

```
ListNode* node = new ListNode(val);

node->next = curr->next;
curr->next = node;
```

Before insertionAfter insertion

**Important:** Connect the new node to the original next node before modifying `curr->next`.

### **Hint 5: Skip the Newly Inserted Node**

Move directly to the next original node.

```
curr = curr->next->next;
```

**Why?** You only need to calculate GCDs between original adjacent nodes, not newly inserted nodes.

### **Complete C++ Solution**

```
class Solution {
public:
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode* curr = head;

        while (curr && curr->next) {
            int val = gcd(curr->val, curr->next->val);

            ListNode* node = new ListNode(val);

            node->next = curr->next;
            curr->next = node;

            curr = curr->next->next;
        }

        return head;
    }
};
```

### **Complexity**

- **Time:** O(n log M) — Traverse the linked list and calculate each GCD.
- **Auxiliary Space:** O(1) — Only a few pointers and variables.
- **Output Space:** O(n) — Insert `n - 1` new nodes.

Here, `n` is the number of original nodes and `M` is the maximum node value.

### **Example**

```
head = [18, 6, 10, 3];
```

| Iteration | Adjacent values | GCD | Updated list        |
| --------- | --------------- | --- | ------------------- |
| 1         | 18, 6           | 6   | `[18,6,6,10,3]`     |
| 2         | 6, 10           | 2   | `[18,6,6,2,10,3]`   |
| 3         | 10, 3           | 1   | `[18,6,6,2,10,1,3]` |

**Answer:** `[18,6,6,2,10,1,3]`

### **Key Intuition**

**In-Place Linked List Insertion + Mathematical GCD**

The crucial part is maintaining the correct pointer connections while inserting new nodes.

Remember these three operations:

```
node->next = curr->next;
curr->next = node;
curr = curr->next->next;
```

**Interview tip:** The most common mistake is using `curr = curr->next` instead of `curr = curr->next->next`. This causes the algorithm to process newly inserted nodes and potentially enter an infinite loop.
*/
class Solution {
public:
    ListNode* insertGreatestCommonDivisors(ListNode* head) {
        ListNode* curr = head;

        while(curr && curr->next){
            int val = std::gcd(curr->val, curr->next->val);

            ListNode* node = new ListNode(val);

            node->next = curr->next;
            curr->next = node;

            curr = curr->next->next;
        }

        return head;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna