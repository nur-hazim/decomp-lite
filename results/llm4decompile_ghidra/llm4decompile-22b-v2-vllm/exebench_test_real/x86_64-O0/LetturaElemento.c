float FUN_0010116e(float *array, int32_t dim, int32_t offset)
{
    float *ptr = array + dim;
    int32_t size = (int32_t) * ptr;
    return *(float *) (array + size + offset);
}
