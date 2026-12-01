void
__attribute__((no))
min_vec3(float *a, const float *b)
{
 if (b[0] < a[0]) a[0] = b[0];
 if (b[1] < a[1]) a[1] = b[1];
 if (b[2] < a[2]) a[2] = b[2];
}
