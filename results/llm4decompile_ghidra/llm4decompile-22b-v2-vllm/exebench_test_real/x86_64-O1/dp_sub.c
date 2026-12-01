void
fast_histogram_short(const short *data, int *hist, int nbins)
{
    int i, j;

    for (i = 1; i < nbins; i++) {
        for (j = i - 1; j >= 0; j--) {
            if (data[i] > data[j]) {
                if (hist[i] >= hist[j]) {
                    hist[i] = hist[j] + 1;
                }
            }
        }
    }
}
