undefined1 * sort_number_words(char *input_string)
{
  // Mapping of digit strings to their numeric values
  char *digit_map[10] = {"zero", "one", "two", "three", "four", "five", "six", "seven", "eight", "nine"};
  undefined1 *result_string = (undefined1 *)0x0;
  char *input_copy;
  undefined8 *token_list;
  char *current_token;
  undefined4 *numeric_values;
  int iVar1, token_count;
  size_t input_len, sVar6;
  long total_result_len, lVar13;

  // Handle null or empty input string by returning an empty allocated string
  if ((input_string == (char *)0x0) || (*input_string == '\0')) {
    result_string = malloc(1);
    if (result_string != (undefined1 *)0x0) {
      *result_string = 0;
    }
    return result_string;
  }

  // Duplicate input string to avoid modifying original during tokenization
  input_len = strlen(input_string);
  input_copy = malloc(input_len + 1);
  if (input_copy != (char *)0x0) {
    __memcpy_chk(input_copy, input_string, input_len + 1, input_len + 1);
    
    // Allocate array to store pointers to each word (token)
    token_list = malloc(input_len * 8);
    if (token_list != (undefined8 *)0x0) {
      // Split the string by spaces and store tokens in __ptr
      current_token = strtok(input_copy, " ");
      if (current_token != (char *)0x0) {
        token_count = 0;
        while (current_token != (char *)0x0) {
          token_list[token_count++] = (undefined8)current_token;
          current_token = strtok((char *)0x0, " ");
        }

        // Allocate array to store the numeric values of the words
        numeric_values = malloc((long)token_count << 2);
        if (numeric_values != (undefined4 *)0x0) {
          // Convert each word token to its corresponding integer (0-9)
          for (int i = 0; i < token_count; i++) {
            numeric_values[i] = 0xffffffff; // Default value if not found
            for (int j = 0; j < 10; j++) {
              if (strcmp((char *)token_list[i], digit_map[j]) == 0) {
                numeric_values[i] = (int)j;
                break;
              }
            }
          }

          // Sort the numeric values in ascending order (Selection Sort)
          for (int i = 1; i < token_count; i++) {
            for (int j = i; j < token_count; j++) {
              if (numeric_values[j] < numeric_values[i - 1]) {
                int temp = numeric_values[i - 1];
                numeric_values[i - 1] = numeric_values[j];
                numeric_values[j] = temp;
              }
            }
          }

          // Calculate total length required for the final concatenated string
          total_result_len = 0;
          for (int i = 0; i < token_count; i++) {
            total_result_len += strlen(digit_map[(int)numeric_values[i]]) + (i < token_count - 1);
          }

          // Allocate memory for the result and build the sorted word string
          result_string = malloc(total_result_len + 1);
          if (result_string != (undefined1 *)0x0) {
            *result_string = 0;
            for (int i = 0; i < token_count; i++) {
              __strcat_chk(result_string, digit_map[(int)numeric_values[i]], total_result_len + 1);
              if (i < token_count - 1) {
                __strcat_chk(result_string, &DAT_00102032, total_result_len + 1); // Append space separator
              }
            }
          }
          free(numeric_values);
        }
        free(token_list);
      } else {
        // Handle case where no tokens were found
        free(token_list);
        result_string = malloc(1);
        if (result_string) *result_string = 0;
      }
    }
    free(input_copy);
  }
  return result_string;
}
