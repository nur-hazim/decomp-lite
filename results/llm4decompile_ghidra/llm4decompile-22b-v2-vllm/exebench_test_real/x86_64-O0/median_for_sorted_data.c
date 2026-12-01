int FUN_001010f9(double *array, int n, double *median)
{
    int half = n / 2;
    int other_half = (n - 1) / 2;
    if (n == 0) {
        *median = 0;
    } else if (half == other_half) {
        *median = array[half];
    } else {
        *median = (array[half] + array[other_half]) / 2.0;
    }
    return 0;
}
