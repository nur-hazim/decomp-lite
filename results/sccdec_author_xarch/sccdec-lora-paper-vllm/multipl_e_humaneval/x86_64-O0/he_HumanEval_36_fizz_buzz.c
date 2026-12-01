ull sub_10f9(ull num) {
    ull count = 0;
    for (ull i = 0; i < num; i++) {
        ull j = i;
        if (i % 10 == 0 || i % 15 == 0) {
            while (j > 0) {
                if (j % 10 == 7) {
                    count++;
                }
                j /= 10;
            }
        }
    }
    return count;
}
