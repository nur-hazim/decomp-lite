int replace_values(short *data, long length, short target, short replacement, int *return_val)
{
  short *end_ptr;
  
  if (length > 0) {
    end_ptr = data + length;
    do {
      if (*data == target) {
        *data = replacement;
      }
      data++;
    } while (data != end_ptr);
  }
  return *return_val; //fixed
}
