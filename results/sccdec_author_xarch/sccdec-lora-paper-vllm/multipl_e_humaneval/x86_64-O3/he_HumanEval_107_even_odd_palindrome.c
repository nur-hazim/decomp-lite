
struct Assistant
count_odd_even(long n)
{
    long i, j, k;
    struct Assistant a;
    a.odd_count = 0;
    a.even_count = 0;
    for (i = 1; i <= n; i++) {
        k = i;
        j = 0;
        while (k != 0) {
            j = j * 10 + k % 10;
            k /= 10;
        }
        if (i == j) {
            if (i % 2 == 0)
                a.even_count++;
            else
                a.odd_count++;
        }
    }
    return a;
}
