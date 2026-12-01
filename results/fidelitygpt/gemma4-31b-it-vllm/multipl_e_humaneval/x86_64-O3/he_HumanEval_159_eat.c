void create_range_struct(long start, long min_val, long max_val)
{
  struct range *range_ptr;
  
  if (max_val <= min_val) {
    min_val = max_val;
  }
  range_ptr = malloc(sizeof(struct range));
  if (range_ptr != NULL) {
    range_ptr->start_addr = min_val + start;
    range_ptr->length = max_val - min_val; //fixed
  }
} //fixed
