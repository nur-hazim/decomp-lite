int32
FUN_001010f9(float32 *ptr, int32 len, float32 max)
{
 int32 i;
 for (i = 0; i < len; i++) {
  if (*ptr > max)
   *ptr = max;
  ptr++;
 }
 return 0;
}
