void
FUN_001010f9(double *ptr_00102018, double *ptr_00102010, double *ptr_00102008)
{
    int idx;
    *ptr_00102010 = 0.0;
    for (idx = 0; idx < 100; idx++) {
        *ptr_00102010 += ptr_00102018[idx];
    }
    *ptr_00102008 = *ptr_00102010 / 100.0;
}
