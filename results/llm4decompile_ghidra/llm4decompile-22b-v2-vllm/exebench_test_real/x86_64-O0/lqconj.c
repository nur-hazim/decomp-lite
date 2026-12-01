quat FUN_001010f9(quat a, quat b)
{
    b[0] = a[0];
    b[1] = -a[1];
    b[2] = -a[2];
    b[3] = -a[3];
    return b;
}
