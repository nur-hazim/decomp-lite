undefined * validate_parentheses(undefined8 *input_strings, ulong num_strings)
{
  int nesting_level;
  char *str2;
  char *str1;
  char current_char;

  // Check if the input array/structure has at least 2 elements
  if (num_strings < 2) {
    return &DAT_00102000;
  }

  // Extract two strings from the input pointer array
  str1 = (char *)*input_strings;
  str2 = (char *)input_strings[1];

  if (*str1 == '\0') {
    // Case 1: First string is empty, validate parentheses in the second string
    current_char = *str2;
    nesting_level = 0;
    if (current_char == '\0') {
      return &DAT_00102003;
    }
    char *ptr1 = str2 + 1;
    do {
      while (current_char == '(') {
        current_char = *ptr1++;
        nesting_level++; // Increment nesting level for open parenthesis
        if (current_char == '\0') break;
      }
      if (nesting_level == 0) goto LAB_001011cf;
      nesting_level--; // Decrement nesting level for closing parenthesis
      current_char = *ptr1++;
    } while (current_char != '\0');

    if (nesting_level == 0) {
      return &DAT_00102003;
    }
  } else {
    // Case 2: First string is not empty, validate parentheses in the first string
    char *ptr1 = str1 + 1;
    nesting_level = 0;
    current_char = *str1;
    do {
      while (current_char == '(') {
        current_char = *ptr1++;
        nesting_level++;
        if (current_char == '\0') break;
      }
      if (nesting_level == 0) {
        if (*str2 != '\0') goto LAB_001011cf;
        nesting_level = 0;
        goto LAB_0010126a;
      }
      nesting_level--;
      current_char = *ptr1++;
    } while (current_char != '\0');

    // If first string passed, validate parentheses in the second string
    if (*str2 != '\0') {
      current_char = *str2;
      nesting_level = 0;
      char *ptr2 = str2 + 1;
      do {
        while (current_char == '(') {
          current_char = *ptr2++;
          nesting_level++;
          if (current_char == '\0') break;
        }
        if (nesting_level == 0) goto LAB_001011cf;
        nesting_level--;
        current_char = *ptr2++;
      } while (current_char != '\0');
      if (nesting_level == 0) return &DAT_00102003;
    } else {
      if (nesting_level == 0) return &DAT_00102003;
      nesting_level = 0;
    }
  }

LAB_001011cf:
  // Secondary validation loop for the second string
  str2++;
  nesting_level = 0;
  current_char = *str2; 
  do {
    while (current_char == '(') {
      current_char = *str2++;
      nesting_level++;
      if (current_char == '\0') goto LAB_00101236;
    }
    if (nesting_level == 0) return &DAT_00102000;
    nesting_level--;
    current_char = *str2++;
  } while (current_char != '\0');

LAB_0010126a:
  // Secondary validation loop for the first string
  nesting_level = 0;
  str1++;
  current_char = * (str1 - 1); 
  do {
    while (current_char == '(') {
      current_char = *str1++;
      nesting_level++;
      if (current_char == '\0') goto LAB_00101236;
    }
    if (nesting_level == 0) return &DAT_00102000;
    nesting_level--;
    current_char = *str1++;
  } while (current_char != '\0');

LAB_00101236:
  // Final check: return success/failure based on whether parentheses remained open
  return (nesting_level != 0) ? &DAT_00102000 : &DAT_00102003;
}
