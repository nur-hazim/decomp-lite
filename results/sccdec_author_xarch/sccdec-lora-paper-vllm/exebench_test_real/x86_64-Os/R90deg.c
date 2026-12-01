 int sub_112c(int *a, int *b) {
    int tmp = *a;
    *a = -*b;
    *b = tmp;
    return 0;
}
