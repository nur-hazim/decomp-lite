int FUN_001010f9(uint32_t a,uint32_t b,uint32_t * c)
{
   *c=a&b|b^(-1);
   return 0;
}
