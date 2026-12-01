void
FUN_001010f9(float *FUN_0010110c, float *FUN_00101110, float *FUN_00101114)
{
    int i;
    *FUN_00101114 = 0.0f;
    for (i = 0; i < 4; i++) {
        *FUN_00101114 += (*FUN_0010110c) * (*FUN_00101110);
        FUN_0010110c++;
        FUN_00101110++;
    }
}
