 void
find_row_col(int n, int size, int *row, int *col, int *col2)
{
    int i;
    *row = size - 1;
    for (i = 1; i < n; i++) {
        if (n - i * i > (size - i) * (size - i)) {
            *row = size - i;
        } else {
            *col = n - i * i + 1;
            *col2 = *row + 1;
            return;
        }
    }
    if (n - i * i == 0) {
        *col = *row + 1;
        *col2 = *row;
    } else {
        *col = n / i + 1;
        *col2 = n % (size - 1) + 1;
    }
}
