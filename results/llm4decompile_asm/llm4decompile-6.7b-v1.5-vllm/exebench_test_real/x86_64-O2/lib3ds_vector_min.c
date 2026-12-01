void
min_vec3(float *a, const float *b)
{
    for (int i = 0; i < 3; i++) {
        if (b[i] < a[i]) {
            a[i] = b[i];
        }
    }
}
