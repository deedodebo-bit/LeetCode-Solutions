int findWinningPlayer(int* skills, int skillsSize, int k) {
    int winner = 0, wins = 0;
    for (int i = 1; i < skillsSize; i++) {
        if (skills[winner] > skills[i]) {
            wins++;
        } else {
            winner = i;
            wins = 1;
        }
        if (wins == k) return winner;
    }
    return winner;
}