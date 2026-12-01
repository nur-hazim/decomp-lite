void copy_struct(void *dest, void *src)
{
  *(long *)dest = *(long *)src;
  ((long *)dest)[1] = ((long *)src)[1];
  ((long *)dest)[2] = ((long *)src)[2];
} //fixed
