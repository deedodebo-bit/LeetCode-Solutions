int alternateDigitSum(int n) {
    int sum = 0, sign = 1;
    while (n) {
        sum += sign * (n % 10);
        sign = -sign;
        n /= 10;
    }
    return -sign * sum;
}