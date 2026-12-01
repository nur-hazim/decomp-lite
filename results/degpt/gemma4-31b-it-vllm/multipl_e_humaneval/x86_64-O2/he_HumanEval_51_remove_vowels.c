undefined1 * filter_uppercase_string(byte *input_str)
{
  size_t input_len;
  undefined1 *result_str;
  long result_idx;

  // Check if input pointer is NULL
  if (input_str == (byte *)0x0) {
    return (undefined1 *)0x0;
  }

  // Calculate length and allocate memory for the result string
  input_len = strlen((char *)input_str);
  result_str = malloc(input_len + 1);
  if (result_str == (undefined1 *)0x0) {
    return (undefined1 *)0x0;
  }

  result_idx = 0;
  // Iterate through the input string until the null terminator
  while (*input_str != '\0') {
    byte current_char = *input_str;
    // Calculate offset from 'A' (0x41)
    uint char_offset = current_char - 0x41;
    
    // Filter characters based on a bitmask (likely removing specific uppercase letters)
    if (!((byte)char_offset < 0x35 && (0xffefbeeeffefbeeeU >> ((ulong)char_offset & 0x3f) & 1) == 0)) {
      result_str[result_idx++] = current_char;
    }
    input_str++;
  }

  // Null-terminate the resulting string
  result_str[result_idx] = 0;
  return result_str;
}
