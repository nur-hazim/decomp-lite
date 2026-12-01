void FUN_001010f9(uint32_t a, uint32_t b, uint32_t *quotient_io, uint32_t *remainder_io)
{
    *quotient_io = a / b;
    *remainder_io = a % b;
}
