bool check_sequence_order(long base_ptr, unsigned long length)
{
  unsigned long i;
  long current_val;
  long next_val;
  long prev_val;

  if (length <= 1) {
    return true;
  }

  for (i = 2; i <= length; ++i) {
    prev_val = *(long *)(base_ptr + (i * 8) - 16);
    current_val = *(long *)(base_ptr + (i * 8) - 8);
    next_val = *(long *)(base_ptr + (i * 8));

    if (current_val < prev_val) {
      return false;
    }

    if ((i < length) && (current_val == next_val)) {
      break;
    }
  }

  return true;
} //fixed
