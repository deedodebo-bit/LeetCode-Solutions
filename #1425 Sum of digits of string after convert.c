#include <string.h>

int getLucky(char* s, int k) {
    int sum = 0;
    for (int i = 0; s[i]; i++) {
        int val = s[i] - 'a' + 1;  // letter position, 1 to 26
        sum += val / 10 + val % 10;  // add digits of the position
    }
    while (--k > 0) {
        int next = 0;
        while (sum) {
            next += sum % 10;
            sum /= 10;
        }
        sum = next;
    }
    return sum;
}