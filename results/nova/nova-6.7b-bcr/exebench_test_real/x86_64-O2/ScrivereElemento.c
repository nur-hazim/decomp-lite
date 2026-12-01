void func0(float *array, int row, int col, float value) {
    int index = row * columns + col;
    *(array + index) = value;
}
