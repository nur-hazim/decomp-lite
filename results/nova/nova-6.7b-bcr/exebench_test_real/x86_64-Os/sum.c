void func0(int *out, int n_out, int *in, int n_in) {
    int i, sum;

    sum = 0;
    for (i = 0; i < n_in; i++) {
        out[i] = sum;
        sum += in[i];
    }
}
