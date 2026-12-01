undefined8 process_elements(long input_array, ulong array_length, undefined8 *base_values, long buffer_size)
{
  undefined8 result = 0;
  undefined8 *result_buffer;
  void *temp_stack;
  int result_idx;
  int stack_ptr;
  ulong i;

  // Check if the size parameter is valid
  if (buffer_size != 0) {
    // Allocate memory for two temporary buffers (size * 8 bytes)
    result_buffer = malloc(buffer_size << 3);
    temp_stack = malloc(buffer_size << 3);
    
    if (result_buffer != (undefined8 *)0x0 && temp_stack != (void *)0x0) {
      stack_ptr = -1; // Stack pointer for temporary buffer
      result_idx = 0;  // Index for result buffer
      
      // Initialize result buffer with the first element of param_3
      result_buffer[0] = *base_values;

      // Iterate through the input array (param_1)
      for (i = 0; i < array_length; i++) {
        result = *(undefined8 *)(input_array + i * 8);
        
        // Get priority/value and a flag/character for the current element
        int current_priority = FUN_00101159(result);
        char current_flag = FUN_00101207(result);
        
        // Maintain a sorted order using a temporary stack (__ptr_00)
        while (stack_ptr >= 0) {
          undefined8 stack_element = ((undefined8 *)temp_stack)[stack_ptr];
          int stack_priority = FUN_00101159(stack_element);
          
          // Break if current element has higher priority or specific flag is set
          if (stack_priority < current_priority || (stack_priority == current_priority && current_flag != '\0')) break;
          
          // Merge/Combine elements from the result buffer back into the stack
          result_buffer[result_idx - 1] = FUN_00101234(result_buffer[result_idx - 1], result_buffer[result_idx], stack_element);
          result_idx--;
          stack_ptr--;
        }
        
        // Push current element to stack and next element from param_3 to result
        ((undefined8 *)temp_stack)[++stack_ptr] = result;
        result_buffer[++result_idx] = base_values[i + 1];
      }
      
      // Final pass: merge remaining elements from the stack into the result buffer
      while (stack_ptr >= 0) {
        result_buffer[result_idx - 1] = FUN_00101234(result_buffer[result_idx - 1], result_buffer[result_idx], ((undefined8 *)temp_stack)[stack_ptr--]);
        result_idx--;
      }
      
      // Store the final computed result
      result = result_buffer[result_idx];
    }
    
    // Clean up allocated memory
    if (result_buffer) free(result_buffer);
    if (temp_stack) free(temp_stack);
  }
  return result;
}
