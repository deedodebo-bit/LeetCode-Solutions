#include <stdlib.h>
#include <string.h>

char* countAndSay(int n) {
    char* curr = (char*)malloc(2);
    strcpy(curr, "1");

    for (int i = 2; i <= n; i++) {
        int len = strlen(curr);
        // worst case, the next string is at most twice as long
        char* next = (char*)malloc(2 * len + 1);
        int pos = 0;

        for (int j = 0; j < len; ) {
            int k = j;
            while (k < len && curr[k] == curr[j]) k++;
            next[pos++] = '0' + (k - j);  // run length (always 1 to 3)
            next[pos++] = curr[j];        // the digit itself
            j = k;
        }
        next[pos] = '\0';
        free(curr);
        curr = next;
    }
    return curr;
}