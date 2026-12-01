int factorize(int n, int *exp)
{
    int p = 53;
    int i = 0;

    while (n % 53 == 0) { exp[i++] = 53; n /= 53; }
    while (n % 47 == 0) { exp[i++] = 47; n /= 47; }
    while (n % 43 == 0) { exp[i++] = 43; n /= 43; }
    while (n % 41 == 0) { exp[i++] = 41; n /= 41; }
    while (n % 37 == 0) { exp[i++] = 37; n /= 37; }
    while (n % 31 == 0) { exp[i++] = 31; n /= 31; }
    while (n % 29 == 0) { exp[i++] = 29; n /= 29; }
    while (n % 23 == 0) { exp[i++] = 23; n /= 23; }
    while (n % 17 == 0) { exp[i++] = 17; n /= 17; }
    while (n % 13 == 0) { exp[i++] = 13; n /= 13; }
    while (n % 11 == 0) { exp[i++] = 11; n /= 11; }
    while (n % 8 == 0) { exp[i++] = 8; n /= 8; }
    while (n % 7 == 0) { exp[i++] = 7; n /= 7; }
    while (n % 5 == 0) { exp[i++] = 5; n /= 5; }
    while (n % 4 == 0) { exp[i++] = 4; n /= 4; }
    while (n % 3 == 0) { exp[i++] = 3; n /= 3; }
    while (n % 2 == 0) { exp[i++] = 2; n /= 2; }

    while (n > 30) {
        while (n % p != 0) p += 2;
        while (n % p == 0) { exp[i++] = p; n /= p; }
        p += 2;
    }

    return i;
}
