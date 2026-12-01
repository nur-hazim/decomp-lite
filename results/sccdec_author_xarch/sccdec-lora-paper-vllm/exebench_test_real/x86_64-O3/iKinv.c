 void
find_row_col(int n, int size, int *row, int *col, int *col2)
{
    int i;
    *row = size - 1;
    for (i = 1; i < n; i++) {
        if (n - i * i > (size - i) * (size - i)) {
            *row = size - i;
        } else {
            *col = *row + n / i + 1;
            *col2 = *row + n % (size - *row - 1) + 1;
            return;
        }
    }
    if (n - i * i == 0) {
        *col = *row + 1;
        *col2 = *row + 1;
    } else {
        *col = *row + n / i + 1;
        *col2 = *row + 1;
    }
}
