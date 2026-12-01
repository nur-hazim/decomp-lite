void FUN_001010f9(uint32_t *a, uint32_t b, uint32_t *c)
{
 uint32_t i;
 *a = 0;
 for (i = 0; i < b; i++)
  *a += c[i];
}
