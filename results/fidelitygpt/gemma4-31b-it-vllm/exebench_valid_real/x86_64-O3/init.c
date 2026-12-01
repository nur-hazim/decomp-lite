void clear_buffer(void *buffer)
{
  *(long *)((char *)buffer + 2) = 0; //fixed
  *(char *)buffer = 0; //fixed
  ((char *)buffer)[1] = 0; //fixed
} //fixed
