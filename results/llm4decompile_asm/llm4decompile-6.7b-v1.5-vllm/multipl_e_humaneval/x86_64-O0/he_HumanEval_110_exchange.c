char *sub_10f9(combination_t combination) {
    size_t i, j;
    size_t black_count = 0;
    for (i = 0; i < combination.black.size; i++) {
        if (combination.black.data[i] & 1) {
            black_count++;
        }
    }
    size_t white_count = 0;
    for (j = 0; j < combination.white.size; j++) {
        if (!(combination.white.data[j] & 1)) {
            white_count++;
        }
    }
    if (white_count >= black_count) {
        return "1";
    } else {
        return "0";
    }
}
