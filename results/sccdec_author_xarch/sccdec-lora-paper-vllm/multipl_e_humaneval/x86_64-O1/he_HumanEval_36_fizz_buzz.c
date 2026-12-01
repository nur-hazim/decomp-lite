ull sub_10f9(ull num) {
    ull i, count = 0;
    for (i = 0; i < num; i++) {
        if (i % 3 == 0 || i % 5 == 0 || i % 7 == 0) {
            if (i % 10 == 3 || i % 10 == 5 || i % 10 == 7) {
                count++;
            }
        }
    }
    return count;
}
