void
FUN_00101100(uint32_t * u32LocalArg00, uint32_t * u32LocalArg04)
{
    uint32_t u32Temp00;
    u32Temp00 = (*u32LocalArg00);
    (*u32LocalArg00) = (*u32LocalArg04);
    (*u32LocalArg04) = u32Temp00;
}
