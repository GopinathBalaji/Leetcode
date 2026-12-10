// Method 1: Exponentiation by Squaring
/*
## **LeetCode 50: Pow(x, n) (C++)**

**Approach: Binary Exponentiation (Exponentiation by Squaring) | Difficulty: Medium**

### **Hint 1: Understand Binary Exponentiation**

Calculate `x` raised to the power `n` efficiently without multiplying `x` exactly `n` times.

Instead, use the following mathematical properties:

- If `n` is even: \\(x^n = (x^2)^{n/2}\\)
- If `n` is odd: \\(x^n = x \times (x^2)^{(n-1)/2}\\)
- If `n` is negative: \\(x^n = (1/x)^{-n}\\)
- If `n` is zero: \\(x^0 = 1\\)

**Key idea:** Reduce the exponent by half in every iteration instead of decrementing it by one.

### **Hint 2: Handle Negative Exponents and Integer Overflow**

Convert `n` to `long long` before negating it.

```
long long power = n;

if (power < 0) {
    x = 1.0 / x;
    power = -power;
}
```

**Why?** If `n = INT_MIN` (`-2147483648`), directly calculating `-n` causes integer overflow.

### **Hint 3: Initialize the Result**

Start with the multiplicative identity.

```
double result = 1.0;
```

Continue processing until the exponent becomes zero.

```
while (power > 0) {

}
```

### **Hint 4: Handle Odd Exponents**

If the exponent is odd, multiply the current base into the result.

```
if (power % 2 == 1) {
    result *= x;
}
```

This accounts for the extra factor when the exponent cannot be evenly divided by two.

### **Hint 5: Square the Base and Halve the Exponent**

During every iteration, square the base and divide the exponent by two.

```
x *= x;
power /= 2;
```

Finally, return the accumulated result.

### **Complete C++ Solution**

```
class Solution {
public:
    double myPow(double x, int n) {
        long long power = n;

        if (power < 0) {
            x = 1.0 / x;
            power = -power;
        }

        double result = 1.0;

        while (power > 0) {
            if (power % 2 == 1) {
                result *= x;
            }

            x *= x;
            power /= 2;
        }

        return result;
    }
};
```

### **Complexity**

- **Time:** O(log |n|) — The exponent is halved in every iteration, with O(1) time when `n = 0`.
- **Space:** O(1) — Only a few variables are required.

### **Example**

```
x = 2.0;
n = 10;
```

| Iteration | Base (`x`) | Exponent | Odd/Even | Result |
| --------- | ---------- | -------- | -------- | ------ |
| 1         | 2          | 10       | Even     | 1      |
| 2         | 4          | 5        | Odd      | 4      |
| 3         | 16         | 2        | Even     | 4      |
| 4         | 256        | 1        | Odd      | 1024   |

The exponent becomes `0`, and the loop terminates.

**Answer:** `1024.0`

### **Key Intuition**

**Binary Exponentiation + Divide and Conquer**

The entire algorithm revolves around three operations:

```
if (power % 2 == 1)
    result *= x;

x *= x;
power /= 2;
```

| Approach                        | Time         | Auxiliary Space |
| ------------------------------- | ------------ | --------------- |
| Brute Force                     | O(\|n\|)     | O(1)            |
| Recursive Binary Exponentiation | O(log \|n\|) | O(log \|n\|)    |
| Iterative Binary Exponentiation | O(log \|n\|) | O(1)            |

Remember the related problems:

- **50. Pow(x, n):** Binary exponentiation.
- **372. Super Pow:** Modular exponentiation.
- **1922. Count Good Numbers:** Binary exponentiation with modulo.

**Interview tip:** The two most common mistakes are using repeated multiplication, which causes Time Limit Exceeded (TLE) for large exponents, and negating `INT_MIN` before converting it to `long long`, which causes integer overflow.
*/
class Solution {
public:
    double myPow(double x, int n) {
        long long power = n;
        long double base = x;
        long double result = 1.0L;

        if(power < 0){
            base = 1.0L / base;
            power = -power;
        }

        while(power > 0){
            if(power % 2 == 1){
                result *= base;
            }

            base *= base;
            power /= 2;
        }

        return static_cast<double>(result);
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna