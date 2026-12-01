 void sub_116e(struct _card *cards, int *count) {
    int i, j;
    *count = 0;
    for (i = 0; i < 5; i++) {
        for (j = 0; j < i; j++) {
            if (cards[i].suit == cards[j].suit)
                goto skip;
        }
        if (i == j)
            (*count)++;
    skip:;
    }
}
