 void
polyder(float *v)
{
    int i;

    for (i = 1; i < 7; i++)
 v[i - 1] = i * v[i];
    v[7] = 0.0;
}
