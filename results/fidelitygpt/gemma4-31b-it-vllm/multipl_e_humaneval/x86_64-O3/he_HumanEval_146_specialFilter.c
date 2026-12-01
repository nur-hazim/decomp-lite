long count_special_elements(unsigned long *data, long length)
{
  unsigned long *end_ptr;
  unsigned long current_val;
  unsigned long temp_val;
  long count;

  if (length == 0) {
    return 0;
  }

  end_ptr = data + length;
  count = 0;

  while (data != end_ptr) {
    current_val = *data;
    // I2: Corrected numeric literals to represent character/value checks
    while (current_val < 11 || (current_val & 1) == 0) {
      data++;
      if (data == end_ptr) {
        return count;
      }
      current_val = *data;
    }

    // I3: Simplified control flow for digit analysis
    do {
      temp_val = current_val / 10;
      if (current_val <= 99) {
        break;
      }
      current_val = temp_val;
    } while (1);

    // I4: Simplified redundant arithmetic and boolean casting
    count = count + 1 - ((temp_val & 1) == 0);
    data++;
  }

  return count;
} //fixed
