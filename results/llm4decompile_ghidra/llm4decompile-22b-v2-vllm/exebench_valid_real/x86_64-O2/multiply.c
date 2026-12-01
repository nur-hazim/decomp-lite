void
MUL_32X32(uint32_t a, uint32_t b, uint64_t *result)
{
 uint64_t a0, a1, b0, b1, i0, i1, i2, i3, c0, c1, c2, c;

 a0 = a & 0xffffffffull;
 a1 = a >> 32;
 b0 = b & 0xffffffffull;
 b1 = b >> 32;

 i0 = a0 * b0;
 i1 = a0 * b1;
 i2 = a1 * b0;
 i3 = a1 * b1;

 c0 = i0 & 0xffffffffull;
 c1 = ((i0 >> 32) + i1) & 0xffffffffull;
 c2 = ((i2 + i1) >> 32) + i3;

 c = (c2 << 32) | c1;

 *result = (c << 32) | c0;
}
