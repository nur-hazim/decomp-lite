 void rotate_coords(int *x, int *y, int n) {
    int temp = *x;
    *x = n - 1 - *y;
    *y = temp;
}
