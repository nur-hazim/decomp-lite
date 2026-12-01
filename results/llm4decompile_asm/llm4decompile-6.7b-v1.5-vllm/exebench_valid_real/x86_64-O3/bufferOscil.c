float
sincos_interp(float *phase, float *table, int table_size, float step)
{
    float value;

    while (*phase > table_size)
        *phase -= table_size;
    while (*phase < 0)
        *phase += table_size;

    value = table[(int)*phase];
    *phase += step;

    return value;
}
