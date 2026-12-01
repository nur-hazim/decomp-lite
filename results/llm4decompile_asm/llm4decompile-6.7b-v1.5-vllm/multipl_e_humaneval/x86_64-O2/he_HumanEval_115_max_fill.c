long
count_ones(struct bit_index *index, long n, long bits_per_long)
{
    long i, j, count = 0;
    long n_ones;

    for (i = 0; i < n; i++) {
        n_ones = 0;
        for (j = 0; j < index[i].n_bits; j++) {
            if (index[i].bits[j] == 1) {
                n_ones++;
            }
        }
        if (n_ones > 0) {
            count += (n_ones + bits_per_long - 1) / bits_per_long;
        }
    }
    return count;
}
