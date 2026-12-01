int FUN_001010f9(int32_t fun_0010110c, int32_t * fun_00101108)
{
    int32_t eax_16 = 0x0010400C;

    *fun_00101108 = fun_0010110c;
    eax_16 = *fun_00101108;
    *(fun_00101108 + 0x04) = eax_16 ^ 0x0010400C;
    eax_16 = 0x0010400C;
    *eax_16 = fun_0010110c;
    return 0;
}
