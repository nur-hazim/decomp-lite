long long func0(long long n) {
    long long i = 0;
    long long a = 0;
    long long b = 1;
    while (i < n) {
        long long c = a + b;
        a = b;
        b = c;
        bool is_prime = true;
        if (b <= 1) {
            is_prime = false;
        } else if (b == 2 || b == 3) {
            is_prime = true;
        } else if (b % 2 == 0 || b % 3 == 0) {
            is_prime = false;
        } else {
            for (long long j = 5; j * j <= b; j += 6) {
                if (b % j == 0 || b % (j + 2) == 0) {
                    is_prime = false;
                    break;
                }
            }
        }
        if (is_prime) {
            i++;
        }
    }
    return b;
}
