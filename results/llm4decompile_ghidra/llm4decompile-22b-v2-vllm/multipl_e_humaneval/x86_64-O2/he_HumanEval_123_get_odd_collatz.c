collatz_t collatz(unsigned long n) {
    collatz_t ret;
    ret.length = 0;
    ret.values = malloc(sizeof(unsigned long) * 16);
    size_t alloc = 16;

    while (n != 1) {
        if (n % 2 == 0) {
            n /= 2;
        } else {
            do {
                if (ret.length == alloc) {
                    alloc *= 2;
                    ret.values = realloc(ret.values, sizeof(unsigned long) * alloc);
                }

                ret.values[ret.length++] = n;

                n *= 3;
                n++;
            } while (n % 2 != 0);

            n /= 2;
        }
    }

    if (ret.length == alloc) {
        alloc++;
        ret.values = realloc(ret.values, sizeof(unsigned long) * alloc);
    }

    ret.values[ret.length++] = 1;

    for (size_t i = 1; i < ret.length; i++) {
        unsigned long tmp = ret.values[i];
        long j = i - 1;

        while (j >= 0 && ret.values[j] > tmp) {
            ret.values[j + 1] = ret.values[j];
            j--;
        }

        ret.values[j + 1] = tmp;
    }

    return ret;
}
