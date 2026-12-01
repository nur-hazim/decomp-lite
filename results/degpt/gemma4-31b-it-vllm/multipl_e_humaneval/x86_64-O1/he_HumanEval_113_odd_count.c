\*
undefined1 [16] process_odd_elements(long param_1, long param_2)
{
  void *result_array;
  undefined1 return_struct [16];
  undefined1 count_buffer [24];
  long index;
  int odd_char_count;
  uint snprintf_res;
  uint count_len;
  char *template_ptr;
  char *template_scan_ptr;
  long offset;
  long copy_idx;
  void *formatted_string;
  byte *current_string;
  byte current_char;

  result_array = (void *)0x0;
  // Allocate memory for an array of pointers based on param_2 (count)
  if ((string_count != 0) && (result_array = malloc(string_count * 8), result_array != (void *)0x0)) {
    index = 0;
    do {
      // Retrieve string pointer from the input array (param_1)
      current_string = *(byte **)(input_strings + index * 8);
      odd_char_count = 0;
      if (current_string != (byte *)0x0) {
        current_char = *current_string;
        // Count specific characters in the string using a bitmask lookup
        while (current_char != 0) {
          if (current_char < 0x3a) {
            odd_char_count = odd_char_count + ((uint)(0x2aa0000000000000 >> (current_char & 0x3f)) & 1);
          }
          current_string = current_string + 1;
          current_char = *current_string;
        }
      }
      
      // Format the count (iVar9) into a temporary string buffer (local_58)
      snprintf_res = __snprintf_chk(count_buffer, 0x18, 2, 0x18, &DAT_00102000, odd_char_count);
      count_len = (-1 < (int)snprintf_res) ? snprintf_res : 0;
      
      // Calculate how many times the placeholder 'i' appears in the template string
      template_scan_ptr = "the number of odd elements in the string i of the input.";
      offset = 0;
      while (*template_scan_ptr != 0) {
        offset = offset + (ulong)(*template_scan_ptr == 'i');
        template_scan_ptr = template_scan_ptr + 1;
      }
      
      // Allocate memory for the final formatted string
      formatted_string = malloc(((long)(int)count_len - 1) * offset + 0x39);
      if (formatted_string != (void *)0x0) {
        template_ptr = "the number of odd elements in the string i of the input.";
        offset = 0;
        // Perform string substitution: replace 'i' with the formatted number
        while (*template_ptr != 0) {
          if (*template_ptr == 'i' && (int)snprintf_res > 0) {
            for (copy_idx = 0; (int)copy_idx < (int)count_len; copy_idx++) {
              *(undefined1 *)((long)formatted_string + copy_idx + offset) = count_buffer[copy_idx];
            }
            offset = offset + (ulong)count_len;
          } else {
            *(char *)((long)formatted_string + offset) = *template_ptr;
            offset = offset + 1;
          }
          template_ptr = template_ptr + 1;
        }
        *(undefined1 *)((long)formatted_string + offset) = 0; // Null-terminate the string
      }
      // Store the resulting string pointer in the output array
      *(void **)((long)result_array + index * 8) = formatted_string;
      index = index + 1;
    } while (index != string_count);
  }

  // Return a structure containing the pointer to the array and the element count
  return_struct._0_8_ = result_array;
  return_struct._8_8_ = string_count;
  return return_struct;
}
*\ 
 

undefined1 [16] process_odd_elements(long input_strings, long string_count)
{
  void *result_array;
  undefined1 return_struct [16];
  undefined1 count_buffer [24];
  long index;
  int odd_char_count;
  uint snprintf_res;
  uint count_len;
  char *template_ptr;
  char *template_scan_ptr;
  long offset;
  long copy_idx;
  void *formatted_string;
  byte *current_string;
  byte current_char;

  result_array = (void *)0x0;
  if ((string_count != 0) && (result_array = malloc(string_count * 8), result_array != (void *)0x0)) {
    index = 0;
    do {
      current_string = *(byte **)(input_strings + index * 8);
      odd_char_count = 0;
      if (current_string != (byte *)0x0) {
        current_char = *current_string;
        while (current_char != 0) {
          if (current_char < 0x3a) {
            odd_char_count = odd_char_count + ((uint)(0x2aa0000000000000 >> (current_char & 0x3f)) & 1);
          }
          current_string = current_string + 1;
          current_char = *current_string;
        }
      }
      snprintf_res = __snprintf_chk(count_buffer, 0x18, 2, 0x18, &DAT_00102000, odd_char_count);
      count_len = (-1 < (int)snprintf_res) ? snprintf_res : 0;
      
      template_scan_ptr = "the number of odd elements in the string i of the input.";
      offset = 0;
      while (*template_scan_ptr != 0) {
        offset = offset + (ulong)(*template_scan_ptr == 'i');
        template_scan_ptr = template_scan_ptr + 1;
      }
      
      formatted_string = malloc(((long)(int)count_len - 1) * offset + 0x39);
      if (formatted_string != (void *)0x0) {
        template_ptr = "the number of odd elements in the string i of the input.";
        offset = 0;
        while (*template_ptr != 0) {
          if (*template_ptr == 'i' && (int)snprintf_res > 0) {
            for (copy_idx = 0; (int)copy_idx < (int)count_len; copy_idx++) {
              *(undefined1 *)((long)formatted_string + copy_idx + offset) = count_buffer[copy_idx];
            }
            offset = offset + (ulong)count_len;
          } else {
            *(char *)((long)formatted_string + offset) = *template_ptr;
            offset = offset + 1;
          }
          template_ptr = template_ptr + 1;
        }
        *(undefined1 *)((long)formatted_string + offset) = 0;
      }
      *(void **)((long)result_array + index * 8) = formatted_string;
      index = index + 1;
    } while (index != string_count);
  }

  return_struct._0_8_ = result_array;
  return_struct._8_8_ = string_count;
  return return_struct;
}
