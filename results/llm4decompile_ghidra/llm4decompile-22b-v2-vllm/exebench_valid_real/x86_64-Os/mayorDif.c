float
max_diff(float *a)
{
    float max;
    int i;

    max = 0;
    for (i = 1; a[i] != 0; i++)
    {
 float diff;

 diff = a[i-1] - a[i];
 if (diff < 0)
     diff = -diff;
 if (diff > max)
     max = diff;
    }
    return max;
}
