undefined8 evaluate_expression(undefined8 *operators, long operator_count, undefined8 *operands, long capacity)
{
  undefined8 *value_stack = NULL;     // Value stack for operands and intermediate results
  undefined8 *operator_stack = NULL;  // Stack to track operator pointers/types
  int op_stack_ptr = -1;                 // Operator stack pointer
  int val_stack_ptr = 0;                // Value stack pointer
  undefined8 current_operand;

  // Guard against zero length/capacity
  if (capacity == 0) return 0;

  // Allocate memory for the evaluation stacks
  value_stack = malloc(capacity * 8);
  operator_stack = malloc(capacity * 8);

  // Memory allocation failure handling
  if (value_stack == NULL || operator_stack == NULL) {
    if (value_stack) free(value_stack);
    if (operator_stack) free(operator_stack);
    return 0;
  }

  // Initialize stack with the first operand
  current_operand = *operands;
  value_stack[0] = current_operand;

  if (operator_count != 0) {
    undefined8 *operators_end = operators + operator_count;
    // Iterate through the operator list
    while (operators != operators_end) {
      operands++;
      current_operand = *operands;
      byte *op_ptr = (byte *)*operators;
      byte op_char = *op_ptr;
      byte precedence;
      uint op_flag;

      // Determine operator precedence and type based on byte patterns
      if (op_ptr[0] == 0x2a && op_ptr[1] == 0x2a && op_ptr[2] == 0) {
        precedence = 3; // High precedence (e.g., exponentiation)
        op_flag = 0;
      } else if ((op_char == 0x2a && op_ptr[1] == 0) || (op_char == 0x2f && op_ptr[1] == 0x2f && op_ptr[2] == 0)) {
        precedence = 2; // Medium precedence (e.g., multiplication/division)
        op_flag = 1; 
      } else if (op_char == 0x2b && op_ptr[1] == 0) {
        precedence = 1; // Low precedence (e.g., addition)
        op_flag = 1;
      } else {
        // Handle other characters/numeric offsets
        op_flag = (op_char == 0x2d) ? op_ptr[1] : op_char - 0x2d;
        precedence = (op_flag == 0);
        op_flag = 1; 
      }

      // Process operators based on precedence (Shunting-yard style evaluation)
      if (op_stack_ptr < 0 || precedence != 3) {
        // Pop and apply operators from the stack that have higher or equal precedence
        while (op_stack_ptr >= 0) {
          byte *top_op_ptr = (byte *)operator_stack[op_stack_ptr];
          byte top_op_char = *top_op_ptr;
          byte top_precedence;
          
          // Re-evaluate precedence of the operator at the top of the stack
          if (top_op_ptr[0] == 0x2a && top_op_ptr[1] == 0x2a && top_op_ptr[2] == 0) {
            top_precedence = 3;
          } else if ((top_op_char == 0x2a && top_op_ptr[1] == 0) || (top_op_char == 0x2f && top_op_ptr[1] == 0x2f && top_op_ptr[2] == 0)) {
            top_precedence = 2;
          } else if (top_op_char == 0x2b && top_op_ptr[1] == 0) {
            top_precedence = 1;
          } else {
            top_precedence = ((top_op_char == 0x2d) ? top_op_ptr[1] : top_op_char - 0x2d) == 0;
          }

          // Stop popping if the current operator has higher precedence
          if (top_precedence < precedence) break;
          if (top_precedence == precedence && op_flag == 0) break;

          // Apply the operator to the top two values on the stack
          value_stack[val_stack_ptr - 1] = apply_operator(value_stack[val_stack_ptr - 1], value_stack[val_stack_ptr]);
          op_stack_ptr--;
          val_stack_ptr--;
        }
      } else {
        op_stack_ptr++;
        val_stack_ptr++;
      }

      // Push current operator and operand onto their respective stacks
      operators++;
      value_stack[val_stack_ptr] = current_operand;
      operator_stack[op_stack_ptr + 1] = (undefined8 *)op_ptr;
      op_stack_ptr++;
      val_stack_ptr++;
    }

    // Final pass: apply all remaining operators in the stack
    if (op_stack_ptr >= 0) {
      while (op_stack_ptr >= 0) {
        undefined8 final_op_ptr = operator_stack[op_stack_ptr];
        value_stack[val_stack_ptr - 1] = apply_operator(value_stack[val_stack_ptr - 1], value_stack[val_stack_ptr], final_op_ptr);
        op_stack_ptr--;
        val_stack_ptr--;
      }
    }
  }

  // Clean up allocated memory and return the final result
  undefined8 result = current_operand;
  free(value_stack);
  free(operator_stack);
  return result;
}
