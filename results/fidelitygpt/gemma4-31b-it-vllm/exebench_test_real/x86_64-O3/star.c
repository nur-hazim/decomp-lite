void* copy_and_xor_data(void *dest, void *src)
{
  *dest = *src;
  ((unsigned long long *)dest)[1] = ((unsigned long long *)src)[1] ^ 0x00102000; //fixed
  return dest;
}
