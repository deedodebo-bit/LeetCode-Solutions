int* selfDividingNumbers(int left, int right, int* returnSize) {
    int* res = (int*)malloc((right - left + 1) * sizeof(int));
    *returnSize = 0;
    for (int i = left; i <= right; i++) {
        int n = i, ok = 1;
        while (n > 0) {
            int d = n % 10;
            if (d == 0 || i % d != 0) {
                ok = 0;
                break;
            }
            n /= 10;
        }
        if (ok) res[(*returnSize)++] = i;
    }
    return res;
}
 