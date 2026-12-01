void check_straight(const card *c, int *result) {
    int i, j;
    *result = 0;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < i; j++) {
            if (c[i].rank == c[j].rank)
                break;
        }
        if (j == i)
            (*result)++;
    }
}
