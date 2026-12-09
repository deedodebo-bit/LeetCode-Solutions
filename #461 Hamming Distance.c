int hammingDistance(int x, int y) {
    int diff = x ^ y;
    int count = 0;
    while (diff) {
        diff &= (diff - 1);  // clears the lowest set bit
        count++;
    }
    return count;
}