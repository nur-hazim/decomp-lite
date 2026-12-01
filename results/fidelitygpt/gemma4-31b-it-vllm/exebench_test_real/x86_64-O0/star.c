void* copy_and_xor_data(void *dest, void *src)
{
  *dest = *src;
  ((long *)dest)[1] = ((long *)src)[1] ^ 0x12345678; //fixed
  return dest;
}
