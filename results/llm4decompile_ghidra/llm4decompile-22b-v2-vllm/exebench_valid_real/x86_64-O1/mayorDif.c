float
peak_magnitude(float *sample_data)
{
    float max;
    float val;

    max = 0.0;
    while (*sample_data) {
 val = *sample_data - max;
 if (val < 0.0)
     val = -val;
 if (val > max)
     max = val;
 sample_data++;
    }
    return max;
}
