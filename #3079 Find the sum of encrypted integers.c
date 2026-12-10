int sumOfEncryptedInt(int* nums, int numsSize) {
    int total = 0;
    for (int i = 0; i < numsSize; i++) {
        int n = nums[i];
        int maxDigit = 0, len = 0;
        while (n) {
            int d = n % 10;
            if (d > maxDigit) maxDigit = d;
            len++;
            n /= 10;
        }
        int encrypted = 0;
        for (int j = 0; j < len; j++) {
            encrypted = encrypted * 10 + maxDigit;
        }
        total += encrypted;
    }
    return total;
}