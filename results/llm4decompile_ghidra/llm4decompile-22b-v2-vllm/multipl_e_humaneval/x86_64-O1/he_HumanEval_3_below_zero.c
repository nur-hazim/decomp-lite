int
FUN_001010f9(int16_t * ptr, int32_t size)
{
    int32_t i;
    int32_t sum;

    sum = 0;
    for (i = 0; i < size; i++) {
        sum += ptr[i];
        if (sum < 0) {
            return 1;
        }
    }
    return 0;
}
