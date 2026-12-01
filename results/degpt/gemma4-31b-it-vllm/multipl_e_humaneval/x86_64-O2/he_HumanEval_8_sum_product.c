\*
undefined1 [16] calculate_sum_and_product(long *array, long length)
{
  undefined1 result_pair [16]; // Buffer to hold the return pair (sum and product)
  long current_element;
  long sum = 0;         // Accumulator for the sum
  long product = 1;         // Accumulator for the product
  long *array_end = array + length; // Calculate the end address of the array

  if (length != 0) {     // Check if the array length is non-zero
    do {
      current_element = *array++; // Fetch current element and increment pointer
      product *= current_element;     // Multiply current element into product
      sum += current_element;     // Add current element to sum
    } while (array != array_end); // Continue until the end of the array is reached
    
    result_pair._0_8_ = sum; // Store sum in the first 8 bytes of the return buffer
    result_pair._8_8_ = product; // Store product in the next 8 bytes of the return buffer
    return result_pair;
  }
  
  // Return a specific constant/error value if the array is empty
  return ZEXT816(1) << 0x40;
}
*\ 
 

undefined1 [16] calculate_sum_and_product(long *array, long length)
{
  undefined1 result_pair [16];
  long current_element;
  long sum = 0;
  long product = 1;
  long *array_end = array + length;

  if (length != 0) {
    do {
      current_element = *array++;
      product *= current_element;
      sum += current_element;
    } while (array != array_end);
    
    result_pair._0_8_ = sum;
    result_pair._8_8_ = product;
    return result_pair;
  }
  
  return ZEXT816(1) << 0x40;
}
