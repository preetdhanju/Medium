#include <limits.h>

int myAtoi(char* s) {
    int i = 0;
    int sign = 1;
    long result = 0; 

    // 1. Whitespace: Ignore leading whitespace
    while (s[i] == ' ') {
        i++;
    }

    // 2. Signedness: Determine the sign
    if (s[i] == '+' || s[i] == '-') {
        sign = (s[i] == '-') ? -1 : 1;
        i++;
    }

    // 3. Conversion: Read the integer
    while (s[i] >= '0' && s[i] <= '9') {
        // Append the digit to the result
        result = result * 10 + (s[i] - '0');

        // 4. Rounding: Handle 32-bit signed integer overflow
        if (sign == 1 && result > INT_MAX) {
            return INT_MAX;
        }
        if (sign == -1 && -result < INT_MIN) {
            return INT_MIN;
        }

        i++;
    }

    return (int)(sign * result);
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna