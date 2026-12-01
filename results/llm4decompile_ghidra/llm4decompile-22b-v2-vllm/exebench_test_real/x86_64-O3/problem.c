void FUN_00101100(uint32_t * r, uint32_t * imm, uint32_t * out)
{
    out[0] = imm[1];
    out[1] = imm[0] ^ 0xFFFF;
}
