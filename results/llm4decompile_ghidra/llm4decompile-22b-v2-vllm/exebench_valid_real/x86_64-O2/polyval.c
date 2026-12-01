float FUN_00101100(float *pf, float f)
{
    float retVal = 0.0f;
    for (int i = 7; i >= 0; i--)
    {
        retVal = retVal * f + pf[i];
    }
    return retVal;
}
