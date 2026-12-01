undefined * is_balanced_combination(long *strings_array, ulong num_strings)
{
  int paren_count;
  int index;
  char *first_str, *second_str;

  // Check if input length/count is insufficient
  if (num_strings <= 1) {
    return &DAT_00102000; // Return failure/false
  }

  // Extract two strings from the parameter array
  first_str = (char *)strings_array[0];
  second_str = (char *)strings_array[1];

  // Attempt to validate balanced parentheses: Sequence s1 followed by s2
  paren_count = 0;
  for (index = 0; first_str[index] != '\0'; index++) {
    paren_count += (first_str[index] == '(') ? 1 : -1;
    if (paren_count < 0) break; // Unbalanced: closing bracket without opening
  }
  if (paren_count >= 0) {
    for (index = 0; second_str[index] != '\0'; index++) {
      paren_count += (second_str[index] == '(') ? 1 : -1;
      if (paren_count < 0) break;
    }
    if (paren_count == 0) {
      return &DAT_00102003; // Return success/true
    }
  }

  // Attempt to validate balanced parentheses: Sequence s2 followed by s1
  paren_count = 0;
  for (index = 0; second_str[index] != '\0'; index++) {
    paren_count += (second_str[index] == '(') ? 1 : -1;
    if (paren_count < 0) break;
  }
  if (paren_count >= 0) {
    for (index = 0; first_str[index] != '\0'; index++) {
      paren_count += (first_str[index] == '(') ? 1 : -1;
      if (paren_count < 0) break;
    }
    if (paren_count == 0) {
      return &DAT_00102003; // Return success/true
    }
  }

  return &DAT_00102000; // Return failure/false
}
