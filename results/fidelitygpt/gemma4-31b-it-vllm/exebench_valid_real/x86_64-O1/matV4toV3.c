void copy_struct(void *dest, void *src) //fixed
{
  *(uint64_t *)dest = *(uint64_t *)src; //fixed
  ((uint64_t *)dest)[1] = ((uint64_t *)src)[1]; //fixed
  ((uint64_t *)dest)[2] = ((uint64_t *)src)[2]; //fixed
} //fixed
