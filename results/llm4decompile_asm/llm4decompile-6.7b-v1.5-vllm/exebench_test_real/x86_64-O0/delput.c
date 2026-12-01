void sub_10f9(float x, float *buf, int *ptr)
{
 int i = *ptr;
 buf[i] = x;
 (*ptr)++;
 if (*ptr >= ptr[2])
  *ptr -= ptr[2];
}
