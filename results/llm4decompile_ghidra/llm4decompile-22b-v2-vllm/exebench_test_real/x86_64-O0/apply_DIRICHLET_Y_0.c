void init_array(double *array) {
    int i;
    for (i = 0; i < 100; i++) {
        array[i * 100] = ((double) i) / 100.0;
    }
}
