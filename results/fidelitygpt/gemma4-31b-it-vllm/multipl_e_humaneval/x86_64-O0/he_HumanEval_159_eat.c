struct Range {
  void *ptr;
  int size;
};

struct Range FUN_00101119(long start_addr, long min_bound, long max_bound)
{
  struct Range range;
  long *buffer;
  
  if (max_bound <= min_bound) {
    min_bound = max_bound;
  }
  buffer = malloc(0x10);
  if (buffer != NULL) {
    buffer[0] = min_bound + start_addr;
    buffer[1] = max_bound - min_bound; //fixed
  }
  range.size = 2; //fixed
  range.ptr = buffer; //fixed
  return range;
}
