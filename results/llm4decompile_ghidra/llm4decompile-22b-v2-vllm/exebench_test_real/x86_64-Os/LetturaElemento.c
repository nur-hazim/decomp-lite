int FUN_0010112c(int *ptr, int32_t x, int32_t y)
{
 int32_t i;
 float f;
 f = *(float *)(ptr + 1);
 i = (int32_t)(x * f + y);
 return *(ptr + i);
}
