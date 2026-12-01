undefined * validate_parentheses(undefined8 *string_array, ulong array_len)
{
  int balance_count;
  char *str2;
  char *str1;
  char current_char;

  // Check if the input length/count is less than 2
  if (array_len < 2) {
    return &DAT_00102000;
  }

  // Extract two string pointers from the input array
  str1 = (char *)*string_array;
  str2 = (char *)string_array[1];

  // Case 1: First string is empty
  if (*str1 == '\0') {
    current_char = *str2;
    balance_count = 0;
    if (current_char == '\0') {
      return &DAT_00102003;
    }
    char *str1_ptr = str2 + 1;
    // Validate balanced parentheses in the second string
    do {
      while (current_char == '(') {
        current_char = *str1_ptr++;
        balance_count++;
        if (current_char == '\0') break;
      }
      if (balance_count == 0) goto LAB_001011cf;
      balance_count--;
      current_char = *str1_ptr++;
    } while (current_char != '\0');

    if (balance_count == 0) {
      return &DAT_00102003;
    }
  } else {
    // Case 2: First string is not empty
    char *str1_ptr = str1 + 1;
    balance_count = 0;
    current_char = *str1;
    // Validate balanced parentheses in the first string
    do {
      while (current_char == '(') {
        current_char = *str1_ptr++;
        balance_count++;
        if (current_char == '\0') break;
      }
      if (balance_count == 0) {
        if (*str2 != '\0') goto LAB_001011cf;
        balance_count = 0;
        goto LAB_0010126a;
      }
      balance_count--;
      current_char = *str1_ptr++;
    } while (current_char != '\0');

    // If first string was processed, validate the second string
    if (*str2 != '\0') {
      current_char = *str2;
      balance_count = 0;
      char *str2_ptr = str2 + 1;
      do {
        while (current_char == '(') {
          current_char = *str2_ptr++;
          balance_count++;
          if (current_char == '\0') break;
        }
        if (balance_count == 0) goto LAB_001011cf;
        balance_count--;
        current_char = *str2_ptr++;
      } while (current_char != '\0');
      if (balance_count == 0) return &DAT_00102003;
    } else {
      if (balance_count == 0) return &DAT_00102003;
      balance_count = 0;
    }
  }

LAB_001011cf:
  // Fallback validation for the second string
  str2++;
  balance_count = 0;
  current_char = *str2; 
  do {
    while (current_char == '(') {
      current_char = *str2++;
      balance_count++;
      if (current_char == '\0') break;
    }
    if (balance_count == 0) return &DAT_00102000;
    balance_count--;
    current_char = *str2++;
  } while (current_char != '\0');

LAB_0010126a:
  // Fallback validation for the first string
  balance_count = 0;
  str1++;
  current_char = *str1; 
  do {
    while (current_char == '(') {
      current_char = *str1++;
      balance_count++;
      if (current_char == '\0') break;
    }
    if (balance_count == 0) return &DAT_00102000;
    balance_count--;
    current_char = *str1++;
  } while (current_char != '\0');

  // Return success or failure based on final parenthesis count
  return (balance_count != 0) ? &DAT_00102000 : &DAT_00102003;
}
