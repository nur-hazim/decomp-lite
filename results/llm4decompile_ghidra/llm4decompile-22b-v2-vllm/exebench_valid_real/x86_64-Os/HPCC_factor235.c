int is_prime(uint64_t x, uint64_t factors[3])
{
    factors[0] = 0;
    factors[1] = 0;
    factors[2] = 0;

    if (x % 2 == 0) {
        if (x % 3 == 0 || x % 5 == 0) {
            while (x % 2 == 0) {
                factors[0]++;
                x /= 2;
            }
            while (x % 3 == 0) {
                factors[1]++;
                x /= 3;
            }
            while (x % 5 == 0) {
                factors[2]++;
                x /= 5;
            }
            return x == 1 ? 0 : 1;
        }
        return 0;
    }

    uint64_t i = 1;
    while (x > 1) {
        if (x % 2 != 0) {
            factors[0] = i;
            break;
        }
        i++;
        x /= 2;
    }

    while (x % 2 == 0) {
        factors[0]++;
        x /= 2;
    }
    while (x % 3 == 0) {
        factors[1]++;
        x /= 3;
    }
    while (x % 5 == 0) {
        factors[2]++;
        x /= 5;
    }
    return x == 1 ? 0 : 1;
}
