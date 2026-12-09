int countTime(char* time) {
    int h = 0, m = 0;
    for (int i = 0; i < 24; i++) {
        if ((time[0] == '?' || time[0] - '0' == i / 10) &&
            (time[1] == '?' || time[1] - '0' == i % 10))
            h++;
    }
    for (int i = 0; i < 60; i++) {
        if ((time[3] == '?' || time[3] - '0' == i / 10) &&
            (time[4] == '?' || time[4] - '0' == i % 10))
            m++;
    }
    return h * m;
}