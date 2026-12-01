void func0(float *matrix) {
    for (int i = 0; i < 16; i++) {
        matrix[i] = -matrix[i];
        if (i % 4 == 3)
            matrix[i] = -matrix[i];
    }
}
