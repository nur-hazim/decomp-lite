void FUN_001010f9(int *ints, int len)
{
    int i;
    int first = 1;
    for (i = 0; i < len; i++) {
        if (first) {
            if (ints[i] == 0) {
                ints[i] = 1;
                first = 0;
            } else if (ints[i] == 1) {
                ints[i] = 0;
            }
        } else {
            first = 0;
        }
    }
}
