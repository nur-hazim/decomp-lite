\*
undefined1 [16] calculate_sum_and_product(long *array_ptr, long array_size)
{
  undefined1 result_buffer [16]; // Buffer to hold the return values (sum and product)
  long product = 1;         // Initialize product accumulator
  long sum = 0;         // Initialize sum accumulator
  long end_ptr = array_ptr + array_size; // Calculate the end address of the array

  // Iterate through the array until the end address is reached
  while (array_ptr != end_ptr) {
    sum += *array_ptr;     // Accumulate sum
    product *= *array_ptr;     // Accumulate product
    array_ptr++;             // Move to the next element
  }

  result_buffer._0_8_ = sum;    // Store sum in the first 8 bytes of the return buffer
  result_buffer._8_8_ = product;    // Store product in the next 8 bytes of the return buffer
  return result_buffer;           // Return the buffer containing both results
}
*\ 
 

undefined1 [16] calculate_sum_and_product(long *array_ptr, long array_size)
{
  undefined1 result_buffer [16];
  long product = 1;
  long sum = 0;
  long end_ptr = array_ptr + array_size;

  while (array_ptr != end_ptr) {
    sum += *array_ptr;
    product *= *array_ptr;
    array_ptr++;
  }

  result_buffer._0_8_ = sum;
  result_buffer._8_8_ = product;
  return result_buffer;
}
