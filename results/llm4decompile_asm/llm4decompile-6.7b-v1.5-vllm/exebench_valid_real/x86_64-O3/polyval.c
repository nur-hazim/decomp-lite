float bezier(float t, float *p)
{
    return p[0] + t * (p[1] + t * (p[2] + t * (p[3] + t * (p[4] + t * (p[5] + t * (p[6] + t * (p[7] + t * p[8])))))));
}
