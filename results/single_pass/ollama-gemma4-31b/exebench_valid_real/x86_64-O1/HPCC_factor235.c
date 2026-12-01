#include <stdint.h>

struct Result {
    int v0;
    int v1;
    int v2;
};

int analyze_number(int n, struct Result *res) {
    res->v0 = 0;
    res->v1 = 0;
    res->v2 = 0;

    if (n % 2 != 0) {
        if ((n % 3 == 0 || n % 5 == 0) && n > 1) {
            if (n % 3 == 0) {
                int q = n / 3;
                if (q <= 5) {
                    res->v1 = 1;
                } else if (q % 3 == 0) {
                    res->v1 = 2;
                }
            }
            if (n % 5 == 0) {
                int q = n / 5;
                if (q <= 9) {
                    res->v2 = 1;
                } else if (q % 5 == 0) {
                    res->v2 = 2;
                }
            }
            return (n != 1);
        } else {
            return 0;
        }
    } else {
        if (n <= 1) {
            return 1;
        }

        int count = 0;
        int temp_n = n;
        while (temp_n > 0 && (temp_n % 2 == 0)) {
            count++;
            temp_n /= 2;
        }
        res->v0 = count;

        if (n % 3 == 0) {
            int q = n / 3;
            if (q <= 5) {
                res->v1 = 1;
            } else if (q % 3 == 0) {
                res->v1 = 2;
            }
        }
        if (n % 5 == 0) {
            int q = n / 5;
            if (q <= 9) {
                res->v2 = 1;
            } else if (q % 5 == 0) {
                res->v2 = 2;
            }
        }
        return (n != 1);
    }
}
