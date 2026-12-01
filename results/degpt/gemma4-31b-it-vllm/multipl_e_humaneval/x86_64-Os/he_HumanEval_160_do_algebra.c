undefined8 evaluate_expression(long operators, long target_index, undefined8 *operands, long num_elements)
{
  undefined8 *value_stack;
  undefined8 *operator_stack;
  undefined8 result;
  long current_index = 0;
  int value_stack_ptr = 0;
  int operator_stack_ptr = -1;

  // Validate input length
  if (num_elements == 0) return 0;

  // Allocate temporary buffers for processing and tracking
  value_stack = malloc(num_elements * 8);
  operator_stack = malloc(num_elements * 8);

  // Handle memory allocation failure
  if (value_stack == (undefined8 *)0x0 || operator_stack == (void *)0x0) {
    if (value_stack) free(value_stack);
    if (operator_stack) free(operator_stack);
    return 0;
  }

  // Initialize first element from input array
  *value_stack = *operands;
  do {
    // Check if the target index (param_2) has been reached
    if (target_index == current_index) {
      undefined8 *current_val_ptr = value_stack + value_stack_ptr;
      result = *current_val_ptr;
      // Final reduction pass: process remaining elements in the stack
      while (operator_stack_ptr >= 0) {
        undefined8 *prev_val_ptr = current_val_ptr - 1;
        result = apply_operator(*prev_val_ptr, result, operator_stack[operator_stack_ptr]);
        *prev_val_ptr = result;
        current_val_ptr = prev_val_ptr;
        operator_stack_ptr--;
      }
      free(value_stack);
      free(operator_stack);
      return result;
    }

    // Retrieve current string and calculate its properties
    char *current_op_str = *(char **)(operators + current_index * 8);
    int op_priority = get_priority(current_op_str); // Likely gets string length or a specific property
    int is_double_star = strcmp(current_op_str, "**"); // Check for special delimiter/operator "**"
    undefined8 next_operand = operands[current_index + 1];
    long temp_val_idx = (long)value_stack_ptr;

    // Process elements based on priority or length (stack-like behavior)
    while (operator_stack_ptr >= 0) {
      undefined8 top_op = operator_stack[operator_stack_ptr];
      int top_op_priority = get_priority(top_op);
      
      // Break if current operator has higher priority/length than the stack top
      if (top_op_priority < op_priority) break;
      if (op_priority == top_op_priority && is_double_star == 0) break;
      
      // Apply operation (FUN_001011db) to the top of the value stack
      value_stack[temp_val_idx - 1] = apply_operator(value_stack[temp_val_idx - 1], value_stack[temp_val_idx], top_op);
      temp_val_idx--;
      operator_stack_ptr--;
    }

    // Push current operator and next value onto their respective stacks
    operator_stack_ptr++;
    operator_stack[operator_stack_ptr] = current_op_str;
    value_stack_ptr = (int)temp_val_idx + 1;
    value_stack[value_stack_ptr] = next_operand;
    current_index++;
  } while (true);
}
