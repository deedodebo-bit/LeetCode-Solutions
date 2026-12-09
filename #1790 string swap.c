#include <stdbool.h>

bool areAlmostEqual(char* s1, char* s2) {
    int first = -1, second = -1, diff = 0;
    for (int i = 0; s1[i] != '\0'; i++) {
        if (s1[i] != s2[i]) {
            diff++;
            if (diff == 1) first = i;
            else if (diff == 2) second = i;
            else return false;  // more than 2 mismatches
        }
    }
    if (diff == 0) return true;
    if (diff == 1) return false;
    return s1[first] == s2[second] && s1[second] == s2[first];
}