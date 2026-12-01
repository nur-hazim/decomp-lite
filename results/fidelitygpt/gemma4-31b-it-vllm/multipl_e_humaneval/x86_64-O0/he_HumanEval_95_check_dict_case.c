bool validate_strings(char **string_array, size_t array_size)
{
  if (array_size == 0) {
    return false;
  }

  bool all_match = true;
  for (size_t i = 0; i < array_size; i++) {
    char *str = string_array[i]; //fixed I1
    if (str == NULL) {
      all_match = false;
      break;
    }
    bool has_lowercase = false;
    for (size_t j = 0; str[j] != '\0'; j++) { //fixed I1
      if (str[j] > '@' && str[j] < '[') { //fixed I1
        all_match = false;
        break;
      }
      if (str[j] > '`' && str[j] < '{') { //fixed I1
        has_lowercase = true;
      }
    }
    if (!all_match || !has_lowercase) {
      all_match = false;
      break;
    }
  }

  if (all_match) {
    return true; //fixed I5
  }

  all_match = true;
  for (size_t i = 0; i < array_size; i++) {
    char *str = string_array[i]; //fixed I1
    if (str == NULL) {
      all_match = false;
      break;
    }
    bool has_uppercase = false;
    for (size_t j = 0; str[j] != '\0'; j++) { //fixed I1
      if (str[j] > '`' && str[j] < '{') { //fixed I1
        all_match = false;
        break;
      }
      if (str[j] > '@' && str[j] < '[') { //fixed I1
        has_uppercase = true;
      }
    }
    if (!all_match || !has_uppercase) {
      all_match = false;
      break;
    }
  }

  return all_match; //fixed I4, I5
}
