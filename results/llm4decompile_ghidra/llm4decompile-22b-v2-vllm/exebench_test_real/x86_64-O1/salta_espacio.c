int
FUN_001010f9(char * FUN_00101104, int FUN_00101108, int * FUN_0010110c, int * FUN_00101110)
{
    *FUN_00101110 = *FUN_0010110c;
    while((*FUN_0010110c < FUN_00101108) && ((FUN_00101104[*FUN_0010110c] == 32) || (FUN_00101104[*FUN_0010110c] == 10)))
    {
        *FUN_0010110c = *FUN_0010110c + 1;
    }
    if(*FUN_0010110c == FUN_00101108)
    {
        return -1;
    }
    return 0;
}
