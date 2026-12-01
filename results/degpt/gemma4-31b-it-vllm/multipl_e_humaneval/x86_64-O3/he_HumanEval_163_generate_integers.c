get_thresholds_in_range(ulong val1, ulong val2)
{
  undefined8 *threshold_list;
  long count;
  undefined1 result_struct [16];
  
  // Determine the range boundaries between the two input parameters
  ulong max = (val1 > val2) ? val1 : val2;
  ulong min = (val1 < val2) ? val1 : val2;

  // Calculate how many threshold values (1, 2, 4, 6, 8) fall within the [min, max) range
  count = 0;
  if (max >= 1 && min < 1) count++;
  if (max >= 2 && min < 2) count++; 
  if (max >= 4 && min < 4) count++;
  if (max >= 6 && min < 6) count++;
  if (max >= 8 && min < 8) count++;

  // Redundant calculation of the number of elements to allocate
  long size = 0;
  if (max >= 1 && min < 1) size++;
  if (max >= 2 && min < 2) size++; 
  if (max >= 4 && min < 4) size++; 
  if (max >= 6 && min < 6) size++; 
  if (max >= 8 && min < 8) size++; 

  // Allocate memory for the array of 64-bit values based on the count found
  threshold_list = malloc(size * 8);
  if (threshold_list != (undefined8 *)0x0) {
    long idx = 0;
    // Populate the allocated array with the specific threshold values that fell within the range
    if (max >= 1 && min < 1) { *threshold_list = 0; idx++; } // Note: assigns 0 for threshold 1
    if (max >= 2 && min < 2) { threshold_list[idx++] = 2; }
    if (max >= 4 && min < 4) { threshold_list[idx++] = 4; }
    if (max >= 6 && min < 6) { threshold_list[idx++] = 6; }
    if (max >= 8 && min < 8) { threshold_list[idx++] = 8; }
    count = size; // Store the number of elements found
  } else {
    // Handle allocation failure
    threshold_list = (undefined8 *)0x0;
    count = 0;
  }

  // Pack the pointer to the array and the element count into a 16-byte return structure
  result_struct._0_8_ = threshold_list;
  result_struct._8_8_ = count;
  return result_struct;
}
