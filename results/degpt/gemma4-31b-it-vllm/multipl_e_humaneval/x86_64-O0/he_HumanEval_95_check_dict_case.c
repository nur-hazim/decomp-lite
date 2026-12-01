undefined8 check_consistent_case(void)
{
  long string_array; // Base address of a string array
  ulong string_count; // Number of strings in the array
  
  // Return 0 if the array is empty or count is zero
  if (string_count == 0) {
    return 0;
  }

  // First Pass: Check if all strings consist only of lowercase letters (and non-alphas)
  // and that each string contains at least one lowercase letter.
  bool all_lowercase = true;
  for (undefined8 i = 0; i < string_count; i++) {
    long current_string = *(long *)(string_array + i * 8);
    if (current_string == 0) { // Null pointer check
      all_lowercase = false;
      break;
    }
    bool contains_lowercase = false;
    for (undefined8 j = 0; *(char *)(current_string + j) != '\0'; j++) {
      char c = *(char *)(current_string + j);
      if (c > '@' && c < '[') { // If character is uppercase (A-Z)
        all_lowercase = false;
        break;
      }
      if (c > '`' && c < '{') { // If character is lowercase (a-z)
        contains_lowercase = true;
      }
    }
    if (!all_lowercase || !contains_lowercase) {
      all_lowercase = false;
      break;
    }
  }

  // If all strings passed the lowercase requirement, return success
  if (all_lowercase) return 1;

  // Second Pass: Check if all strings consist only of uppercase letters (and non-alphas)
  // and that each string contains at least one uppercase letter.
  bool all_uppercase = true;
  for (undefined8 i = 0; i < string_count; i++) {
    long current_string = *(long *)(string_array + i * 8);
    if (current_string == 0) { // Null pointer check
      all_uppercase = false;
      break;
    }
    bool contains_uppercase = false;
    for (undefined8 j = 0; *(char *)(current_string + j) != '\0'; j++) {
      char c = *(char *)(current_string + j);
      if (c > '`' && c < '{') { // If character is lowercase (a-z)
        all_uppercase = false;
        break;
      }
      if (c > '@' && c < '[') { // If character is uppercase (A-Z)
        contains_uppercase = true;
      }
    }
    if (!all_uppercase || !contains_uppercase) {
      all_uppercase = false;
      break;
    }
  }

  // Return 1 if all strings are consistently uppercase, otherwise 0
  return all_uppercase ? 1 : 0;
}
