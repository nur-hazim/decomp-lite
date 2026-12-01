unsigned long find_min_max_status(long array_ptr, unsigned long length, undefined8 param_3, undefined8 param_4, undefined8 param_5)
{
  long current_val;
  long next_val;
  unsigned long status;
  unsigned long low_flag;
  unsigned long high_flag;
  unsigned long index;
  unsigned char combined_flag;

  status = (unsigned long)param_5; 
  if (length > 1) {
    index = 0;
    low_flag = 0;
    high_flag = 0;
    do {
      if (index >= length - 1) {
        status = high_flag | low_flag;
        break;
      }
      current_val = array_ptr[index]; 
      index = index + 1;
      next_val = array_ptr[index]; 
      if (next_val < current_val) {
        high_flag = 0;
      }
      else if (current_val < next_val) {
        low_flag = 0;
      }
      combined_flag = (unsigned char)(high_flag | low_flag);
      status = combined_flag; 
    } while (combined_flag != 0);
  }
  return status & 0xffffffff;
} //fixed
