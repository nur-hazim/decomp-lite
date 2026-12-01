bool check_range(long base_ptr, unsigned long limit)
{
  unsigned long index;
  
  if (limit > 1) {
    index = 2;
    while (index <= limit) {
      long lower_bound = base_ptr[index - 2]; 
      long upper_bound = base_ptr[index - 1];
      long next_bound = base_ptr[index];

      if (lower_bound > upper_bound || (index < limit && lower_bound == next_bound)) {
        break;
      }
      
      if (index == limit) {
        return true;
      }
      index++;
    }
  }
  return false;
} //fixed
