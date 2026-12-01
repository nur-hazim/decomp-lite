\*
undefined1 [16] calculate_sum_and_product(long param_1, ulong array_size)
{
  undefined1 result_buffer [16]; // Buffer to hold the return values (sum and product)
  undefined8 total_sum = 0;     // Accumulator for the sum
  undefined8 total_product = 1;    // Accumulator for the product

  // Iterate through the array of long integers
  for (ulong index = 0; index < array_size; index++) {
    // Dereference the pointer to get the value at the current index
    long current_value = *(long *)(array_ptr + index * 8);
    total_sum += current_value;           // Add current value to total sum
    total_product *= current_value;          // Multiply current value to total product
  }

  // Store the calculated sum in the first 8 bytes of the return buffer
  result_buffer._0_8_ = total_sum;
  // Store the calculated product in the next 8 bytes of the return buffer
  result_buffer._8_8_ = total_product;
  
  return result_buffer; // Return the combined results
}
*\ 
 

undefined1 [16] calculate_sum_and_product(long array_ptr, ulong array_size)
{
  undefined1 result_buffer [16];
  undefined8 total_sum = 0;
  undefined8 total_product = 1;

  for (ulong index = 0; index < array_size; index++) {
    long current_value = *(long *)(array_ptr + index * 8);
    total_sum += current_value;
    total_product *= current_value;
  }

  result_buffer._0_8_ = total_sum;
  result_buffer._8_8_ = total_product;
  return result_buffer;
}
