int binaryGap(int n) {
    int maxGap = 0, last = -1;
    for (int i = 0; n > 0; i++, n >>= 1) {
        if (n & 1) {
            if (last != -1 && i - last > maxGap) maxGap = i - last;
            last = i;
        }
    }
    return maxGap;
}