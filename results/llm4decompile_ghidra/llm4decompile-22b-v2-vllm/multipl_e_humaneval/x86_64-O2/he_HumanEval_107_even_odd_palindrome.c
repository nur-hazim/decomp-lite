struct Numbers count_numbers(long max) {
    struct Numbers nums = {0, 0};

    for (long i = 1; i <= max; i++) {
        long x = i;
        long rev = 0;
        while (x != 0) {
            rev = (rev * 10) + (x % 10);
            x /= 10;
        }
        if (rev == i) {
            if (i % 2 == 0) {
                nums.evens++;
            } else {
                nums.odds++;
            }
        }
    }

    return nums;
}
