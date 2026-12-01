bool check_threshold(long *data_array, long length, long threshold)
{
  long i;
  
  if (length == 0) {
    return true;
  }
  i = 0;
  do {
    if (threshold <= data_array[i]) { //fixed
      return false;
    }
    i = i + 1;
  } while (i != length);
  return true;
}
