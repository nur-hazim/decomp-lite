#include <stdint.h>

struct HammingFactors {
    int count2;
    int count3;
    int count5;
};

int analyze_hamming_factors(int n, struct HammingFactors *res) {
    res->count2 = 0;
    res->count3 = 0;
    res->count5 = 0;

    if (n <= 1) {
        return 1;
    }

    int temp = n;

    while (temp > 0 && (temp % 2 == 0)) {
        temp /= 2;
        res->count2++;
    }

    while (temp > 0 && (temp % 3 == 0)) {
        temp /= 3;
        res->count3++;
    }

    while (temp > 0 && (temp % 5 == 0)) {
        temp /= 5;
        res->count5++;
    }

    return (temp != 1);
}
