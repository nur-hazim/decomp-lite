undefined * validate_parentheses_balance(undefined8 *string_array, ulong array_size)
{
  int balance_count;
  char *ptr_str1;
  char *ptr_str2;
  char *ptr_str2_alt;
  char *ptr_str1_alt;

  // Check if the second parameter is too small to proceed
  if (array_size <= 1) {
    return &DAT_00102000;
  }

  // Extract two strings from the pointer array
  ptr_str1_alt = (char *)*string_array;
  ptr_str2 = (char *)string_array[1];
  balance_count = 0;

  // Validate parenthesis balance for the first string
  for (ptr_str1 = ptr_str1_alt; *ptr_str1 != '\0'; ptr_str1++) {
    if (*ptr_str1 == '(') balance_count++;
    else if (--balance_count < 0) return &DAT_00102000; // Unbalanced: closing bracket without opening
  }

  // Continue validating parenthesis balance using the second string
  for (ptr_str2_alt = ptr_str2; *ptr_str2_alt != '\0'; ptr_str2_alt++) {
    if (*ptr_str2_alt == '(') balance_count++;
    else if (--balance_count < 0) goto LAB_0010113b; // Unbalanced: jump to alternative check
  }

  // If total balance is zero, the combined strings are valid
  if (balance_count == 0) return &DAT_00102003;

LAB_0010113b:
  balance_count = 0;
  // Alternative check: Validate parenthesis balance starting with the second string
  for (ptr_str2 = (char *)string_array[1]; *ptr_str2 != '\0'; ptr_str2++) {
    if (*ptr_str2 == '(') balance_count++;
    else if (--balance_count < 0) return &DAT_00102000;
  }

  // Continue alternative check with the first string
  for (ptr_str1_alt = (char *)*string_array; *ptr_str1_alt != '\0'; ptr_str1_alt++) {
    if (*ptr_str1_alt == '(') balance_count++;
    else if (--balance_count < 0) return &DAT_00102000;
  }

  // Return success if final balance is zero, otherwise return failure
  return (balance_count != 0) ? &DAT_00102000 : &DAT_00102003;
}
