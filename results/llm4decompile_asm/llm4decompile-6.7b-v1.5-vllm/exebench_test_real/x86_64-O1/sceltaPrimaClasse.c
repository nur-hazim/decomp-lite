int sub_112e(int *a, unsigned int n)
{
    unsigned int i;
    int ret = 0;

    for (i = 0; i < n; i++) {
        if (a[i] == 0) {
            a[i] = 1;
            ret = 1;
            break;
        }
    }

    return ret;
}
