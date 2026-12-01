int check_palindrome_after_removal(char *str, char *pattern)
{
  char *result;
  int is_palindrome;
  size_t len_str;
  size_t len_pat;
  char *ptr_pat;
  long index;
  ulong left;
  ulong right;
  char current_char;

  len_str = strlen(str);
  len_pat = strlen(pattern);
  result = malloc(len_str + 1); //fixed I1
  if (result == NULL) { //fixed I1
    is_palindrome = 0; //fixed I4
  }
  else {
    if (len_str == 0) {
      *result = 0; //fixed I1
    }
    else {
      char *end_str = str + len_str;
      index = 0;
      do {
        current_char = *str;
        ptr_pat = pattern;
        if (len_pat != 0) {
          do {
            while (*ptr_pat == current_char) {
              str = str + 1;
              if (str == end_str) goto PALINDROME_CHECK; //fixed I3
              ptr_pat = pattern;
              current_char = *str;
            }
            ptr_pat = ptr_pat + 1;
          } while (ptr_pat != pattern + len_pat);
        }
        str = str + 1;
        result[index] = current_char; //fixed I1
        index = index + 1;
      } while (str != end_str);
PALINDROME_CHECK:
      result[index] = 0; //fixed I1
      if ((index != 0) && (right = index - 1, right != 0)) {
        left = 0;
        do {
          if (result[left] != result[right]) { //fixed I1
            is_palindrome = 0;
            free(result);
            return is_palindrome;
          }
          left = left + 1;
          right = right - 1;
        } while (left < right);
      }
    }
    is_palindrome = 1; //fixed I4
  }
  return is_palindrome; //fixed I5
} //fixed I4, I6
