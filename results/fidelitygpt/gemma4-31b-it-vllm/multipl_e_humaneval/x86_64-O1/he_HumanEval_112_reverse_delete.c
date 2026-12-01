int check_palindrome_filtered(char *input, char *filter)
{
  char *filtered_str;
  int is_palindrome;
  size_t input_len;
  size_t filter_len;
  char *filter_ptr;
  long i;
  long j;

  input_len = strlen(input);
  filter_len = strlen(filter);
  filtered_str = malloc(input_len + 1); //fixed I1
  if (filtered_str == NULL) { //fixed I1
    is_palindrome = 0;
  }
  else if (input_len == 0) {
    *filtered_str = 0; //fixed I1
    is_palindrome = 1;
  }
  else {
    char *end_ptr = input + input_len;
    i = 0;
    do {
      if (filter_len != 0) {
        filter_ptr = filter;
        do {
          if (*input == *filter_ptr) goto LAB_0010119b;
          filter_ptr = filter_ptr + 1;
        } while (filter + filter_len != filter_ptr);
      }
      filtered_str[i] = *input; //fixed I1
      i = i + 1;
LAB_0010119b:
      input = input + 1;
    } while (input != end_ptr);
    filtered_str[i] = 0; //fixed I1
    is_palindrome = 1;
    if (i != 0) {
      j = i - 1;
      if (j == 0) {
        is_palindrome = 1;
      }
      else {
        long left = 0;
        long right = j;
        do {
          if (filtered_str[left] != filtered_str[right]) { //fixed I1
            is_palindrome = 0; //fixed I4
            goto LAB_00101206;
          }
          left = left + 1; //fixed I4
          right = right - 1; //fixed I4
        } while (left < right);
        is_palindrome = 1; //fixed I4
      }
    }
  }
LAB_00101206:
  return is_palindrome; //fixed I5, I1
} //fixed
