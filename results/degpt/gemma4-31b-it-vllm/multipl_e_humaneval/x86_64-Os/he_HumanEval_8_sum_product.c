\*
undefined1 [16] calculate_sum_and_product(long param_1, long param_2)
{
  undefined1 result_buffer [16]; // Buffer to hold the return values (sum and product)
  long total_sum = 0;
  long total_product = 1;

  // Iterate through the array of longs starting at param_1 for param_2 elements
  for (long index = 0; index < array_size; index++) {
    // Dereference the pointer to get the value at the current index (8 bytes per long)
    long current_value = *(long *)(array_ptr + index * 8);
    total_product *= current_value; // Calculate cumulative product
    total_sum += current_value;  // Calculate cumulative sum
  }

  // Store the calculated sum in the first 8 bytes of the return buffer
  result_buffer._0_8_ = total_sum;
  // Store the calculated product in the next 8 bytes of the return buffer
  result_buffer._8_8_ = total_product;
  
  return result_buffer; // Return the buffer containing both results
}
*\ 
 

undefined1 [16] calculate_sum_and_product(long array_ptr, long array_size)
{
  undefined1 result_buffer [16];
  long total_sum = 0;
  long total_product = 1;

  for (long index = 0; index < array_size; index++) {
    long current_value = *(long *)(array_ptr + index * 8);
    total_product *= current_value;
    total_sum += current_value;
  }

  result_buffer._0_8_ = total_sum;
  result_buffer._8_8_ = total_product;
  return result_buffer;
}
