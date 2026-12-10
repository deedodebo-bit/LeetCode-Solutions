int minimumSum(int num) {
    int d[4];
    for (int i = 0; i < 4; i++) {
        d[i] = num % 10;
        num /= 10;
    }
    // sort the 4 digits ascending
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3 - i; j++) {
            if (d[j] > d[j + 1]) {
                int t = d[j];
                d[j] = d[j + 1];
                d[j + 1] = t;
            }
        }
    }
    return (d[0] * 10 + d[2]) + (d[1] * 10 + d[3]);
}