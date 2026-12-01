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
    while (n % 23 == 0) { exp[i++] = 23; n /=
