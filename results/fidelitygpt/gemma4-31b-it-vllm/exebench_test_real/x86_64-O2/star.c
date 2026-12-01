void* copy_and_xor_data(void* dest, void* src)
{
  *dest = *src;
  dest[1] = src[1] ^ "key_string"; //fixed
  return dest;
}
