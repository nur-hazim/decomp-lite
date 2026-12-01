void filter_elements_by_status(long base_address, long element_count)
{
  long index;
  void *filtered_list;
  long count;

  count = 0;
  // Count elements in the array that have a status/type value of 2
  for (index = 0; index != element_count; index++) {
    if (*(int *)(base_address + index * 0x38) == 2) {
      count++;
    }
  }

  // Allocate memory to hold pointers (8 bytes each) for the filtered elements
  filtered_list = (count != 0) ? malloc(count * 8) : (void *)0;

  index = 0;
  // Iterate through the array again to collect pointers to elements with status 2
  for (count = 0; count != element_count * 0x38; count += 0x38) {
    if (*(int *)(base_address + count) == 2) {
      // Copy the pointer/value located at offset 8 of the structure into the new array
      *(undefined8 *)((long)filtered_list + index * 8) = *(undefined8 *)(base_address + 8 + count);
      index++;
    }
  }
}
