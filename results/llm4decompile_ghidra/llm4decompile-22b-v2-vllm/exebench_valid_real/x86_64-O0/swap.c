void __attribute__((visibility("default"))) Sort2f(float *a, float *b)
{
    float tmp;
    if (*a > *b)
    {
        tmp = *b;
        *b = *a;
        *a = tmp;
    }
}
