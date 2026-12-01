void func0(struct player players[], int *count) {
    int i, j;
    *count = 0;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < i; j++) {
            if (players[i].score == players[j].score)
                break;
        }
        if (i == j)
            (*count)++;
    }
}
