void fill_buffer(uint64_t *buffer)
{
  uint64_t fill_value;
  uint64_t *end_ptr;

  fill_value = DAT_00102000;
  end_ptr = buffer + 7;
  do {
    *buffer = fill_value;
    buffer++;
  } while (buffer != end_ptr);
} //fixed
