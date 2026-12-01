\*
undefined1 [16] caesar_cipher_transform(char *input_str, undefined8 unused_param, ulong fallback_ptr, undefined8 context_val)
{
  undefined1 result_struct [16];
  size_t input_len;
  char *output_str;

  // Check if the input string pointer is not null
  if (input_str != (char *)0x0) {
    input_len = strlen(input_str);
    // Allocate memory for the processed string including null terminator
    output_str = malloc(input_len + 1);
    if (output_str != (void *)0x0) {
      // Iterate through each character of the input string
      for (size_t i = 0; i < input_len; i++) {
        char current_char = input_str[i];
        
        // Check if character is a lowercase letter (via offset check)
        if ((byte)(current_char + 0x9fU) < 0x1a) {
          // Apply Caesar-style shift/transformation for lowercase
          current_char = (char)((current_char - 0x5d) % 0x1a) + 'a';
        }
        // Check if character is an uppercase letter (via offset check)
        else if ((byte)(current_char + 0xbfU) < 0x1a) {
          // Apply Caesar-style shift/transformation for uppercase
          current_char = (char)((current_char - 0x3d) % 0x1a) + 'A';
        }
        output_str[i] = current_char;
      }
      // Null-terminate the newly allocated string
      output_str[input_len] = 0;
    }
    // Pack the resulting pointer and param_4 into the return structure
    result_struct._0_8_ = output_str;
    result_struct._8_8_ = context_val;
    return result_struct;
  }

  // Handle null input case: pack param_3 and 0 into the return structure
  result_struct._0_8_ = fallback_ptr;
  result_struct._8_8_ = 0;
  return result_struct << 0x40;
}
*\ 
 

undefined1 [16] caesar_cipher_transform(char *input_str, undefined8 unused_param, ulong fallback_ptr, undefined8 context_val)
{
  undefined1 result_struct [16];
  size_t input_len;
  char *output_str;

  if (input_str != (char *)0x0) {
    input_len = strlen(input_str);
    output_str = malloc(input_len + 1);
    if (output_str != (void *)0x0) {
      for (size_t i = 0; i < input_len; i++) {
        char current_char = input_str[i];
        if ((byte)(current_char + 0x9fU) < 0x1a) {
          current_char = (char)((current_char - 0x5d) % 0x1a) + 'a';
        }
        else if ((byte)(current_char + 0xbfU) < 0x1a) {
          current_char = (char)((current_char - 0x3d) % 0x1a) + 'A';
        }
        output_str[i] = current_char;
      }
      output_str[input_len] = 0;
    }
    result_struct._0_8_ = output_str;
    result_struct._8_8_ = context_val;
    return result_struct;
  }

  result_struct._0_8_ = fallback_ptr;
  result_struct._8_8_ = 0;
  return result_struct << 0x40;
}
