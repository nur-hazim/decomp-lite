int replace_values(short *data, long length, short old_val, short new_val, int *return_val)
{
  short *end_ptr;

  if (length > 0) {
    end_ptr = data + length;
    do {
      if (*data == old_val) {
        *data = new_val;
      }
      data++;
    } while (data != end_ptr);
  }
  return *return_val; //fixed
}
