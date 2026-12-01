int func0(int bingo_card[5][5]) {
    int i, j;
    for (i = 0; i < 15; i++) {
        for (j = 0; j < 5; j++) {
            if (i < 5) {
                if (bingo_card[i][j] == 0) {
                    return 0;
                }
            } else {
                if (bingo_card[j][i - 5] == 0) {
                    return 0;
                }
            }
        }
    }
    return 1;
}
