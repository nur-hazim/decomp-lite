void FUN_00101100(float *f)
{
    float a, b, c, d;
    a = f[0];
    b = f[1];
    c = f[2];
    d = f[3];
    f[0] = a + b + c + d;
    f[1] = a - b + c - d;
    f[2] = a + b - (c + d);
    f[3] = a - b - (c - d);
}
