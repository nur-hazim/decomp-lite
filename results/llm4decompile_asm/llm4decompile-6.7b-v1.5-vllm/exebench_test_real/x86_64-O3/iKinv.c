void
find_row_col(int n, int m, int *row, int *col, int *col2)
{
    int i;

    *row = m - 1;
    for (i = 1; i < n; i++) {
        if (n - i * i > m - 1) {
            *row = m - 1;
            break;
        }
        m--;
    }
    if (n - i * i == 0) {
        *col = m + 1;
        *col2 = *row;
    } else if (n - i * i < m) {
        *col = m - (n - i * i) + 1;
        *col2 = *row;
    } else {
        *col = m + 1;
        *col2 = m - (n - i * i) + 1;
    }
}
