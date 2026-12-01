void copy_struct(void *dest, void *src)
{
  *(int *)dest = *(int *)src;
  ((int *)dest)[1] = ((int *)src)[1];
  ((int *)dest)[2] = ((int *)src)[2];
} //fixed
