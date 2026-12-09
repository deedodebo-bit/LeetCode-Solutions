int countConsistentStrings(char* allowed, char** words, int wordsSize) {
    int allowedMask[26] = {0};
    for (int i = 0; allowed[i]; i++) {
        allowedMask[allowed[i] - 'a'] = 1;
    }

    int count = 0;
    for (int i = 0; i < wordsSize; i++) {
        int ok = 1;
        for (int j = 0; words[i][j]; j++) {
            if (!allowedMask[words[i][j] - 'a']) {
                ok = 0;
                break;
            }
        }
        count += ok;
    }
    return count;
}