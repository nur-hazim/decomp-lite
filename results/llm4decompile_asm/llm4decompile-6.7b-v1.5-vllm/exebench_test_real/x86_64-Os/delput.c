void sub_10f9(float *buf, int *ptr, float val)
{
 buf[*ptr] = val;
 if (++*ptr >= ptr[2])
  *ptr -= ptr[2];
}
