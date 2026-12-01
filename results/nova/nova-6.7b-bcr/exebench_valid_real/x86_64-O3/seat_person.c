int func0(int bingo_card[5][5]) {
    int i, j;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < 5; j++) {
            if (bingo_card[i][j] == 0) {
                return 1;
            }
        }
    }
    return 0;
}
