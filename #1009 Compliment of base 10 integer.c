int bitwiseComplement(int n) {
    if (n == 0) return 1;
    unsigned int mask = 1;
    while (mask <= (unsigned int)n) {
        mask <<= 1;
    }
    return (mask - 1) ^ n;
}