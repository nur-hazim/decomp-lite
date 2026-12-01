undefined * check_balanced_parentheses(undefined8 *string_array, ulong array_size)
{
  int balance_count = 0;
  char *first_string = (char *)*string_array;    // First string pointer from array
  char *second_string = (char *)string_array[1];  // Second string pointer from array

  // Validate minimum length/parameter requirement
  if (array_size < 2) {
    return &ERR_UNBALANCED; // Return failure/error constant
  }

  // Process the first string to check for balanced parentheses
  if (*first_string != '\0') {
    char *current_char = first_string;
    while (*current_char != '\0') {
      if (*current_char == '(') balance_count++;
      else {
        balance_count--;
        if (balance_count < 0) goto LAB_00101144; // Unbalanced: too many closing parentheses
      }
      current_char++;
    }
  }

  // Process the second string continuing the parenthesis count
  if (*second_string != '\0') {
    char *current_char = second_string;
    while (*current_char != '\0') {
      if (*current_char == '(') balance_count++;
      else {
        balance_count--;
        if (balance_count < 0) goto LAB_00101144; // Unbalanced: too many closing parentheses
      }
      current_char++;
    }
    // Success if total count is perfectly balanced
    if (balance_count == 0) return &SUCCESS_BALANCED;
  } else if (balance_count == 0) {
    // Success if second string is empty but first was balanced
    return &SUCCESS_BALANCED;
  }

LAB_00101144:
  // Error handling path: check if second string exists
  if (*second_string != '\0') return &ERR_UNBALANCED;
  
  balance_count = 0; // Reset counter for fallback check
  if (*first_string == '\0') return &SUCCESS_BALANCED;
  
  // Re-verify balance of the first string independently
  char *current_char = first_string;
  while (*current_char != '\0') {
    if (*current_char == '(') balance_count++;
    else {
      balance_count--;
      if (balance_count < 0) return &ERR_UNBALANCED;
    }
    current_char++;
  }
  
  // Return success if balanced, otherwise failure
  return (balance_count == 0) ? &SUCCESS_BALANCED : &ERR_UNBALANCED;
}
