unsigned char
FUN_001010f9(int16_t * ptr, size_t size)
{
    int32_t sum = 0;
    for (size_t i = 0; i < size; i++) {
        sum += ptr[i];
        if (sum < 0) {
            return 1;
        }
    }
    return 0;
}
