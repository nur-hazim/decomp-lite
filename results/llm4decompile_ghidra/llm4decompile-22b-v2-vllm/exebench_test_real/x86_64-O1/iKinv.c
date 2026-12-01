void
FUN_001010f9(uint32_t i, uint32_t n, uint32_t * FUN_001010f9_08, uint32_t * FUN_001010f9_0c, uint32_t * FUN_001010f9_10)
{
 uint32_t j;
 uint32_t k;
 uint32_t t;

 j = n - 2;
 while(i > 0) {
  i -= (j * j);
  j--;
 }
 *FUN_001010f9_08 = j + 1;
 k = n - *FUN_001010f9_08 - 1;
 if(i < k * k) {
  *FUN_001010f9_0c = *FUN_001010f9_08 + (i / k);
  t = i % k;
  *FUN_001010f9_10 = *FUN_001010f9_08 + (t + 1);
 } else {
  i -= k * k;
  if(i < k) {
   *FUN_001010f9_10 = j;
   *FUN_001010f9_0c = *FUN_001010f9_10 + i;
  } else {
   i -= k;
   if(i < k) {
    *FUN_001010f9_10 = j + i + 1;
    *FUN_001010f9_0c = *FUN_001010f9_08;
   } else {
    *FUN_001010f9_10 = j;
    *FUN_001010f9_0c = j;
   }
  }
 }
 return;
}
