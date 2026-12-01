void check_length(long start, long end, char *result)
{
  char status;
  
  status = 'f';
  if (end - start == 8) {
    status = 't';
  }
  *result = status;
} //fixed
