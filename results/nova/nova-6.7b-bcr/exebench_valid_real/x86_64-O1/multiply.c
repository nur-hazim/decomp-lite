void func0(int x, int y, int *px, int *py) {
    *px = x * y;
    *py = (x * y) / 2.0 + (x * y) * (1.0 - sqrt(3)) / 2.0;
}
