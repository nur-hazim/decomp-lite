int FUN_0010116e(int *ints, unsigned int length)
{
    for (size_t i = 0; i < length; i++) {
        if (ints[i] == 0) {
            ints[i] = 1;
            return i + 1;
        }
    }
    return 0;
}
