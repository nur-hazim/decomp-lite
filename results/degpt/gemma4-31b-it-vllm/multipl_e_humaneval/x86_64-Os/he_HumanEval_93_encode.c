\*
undefined1 [16] transform_string(char *input_str, undefined8 unused_param, ulong fallback_data, undefined8 metadata)
{
  undefined1 result_struct [16];
  size_t input_len;
  void *transformed_str;
  size_t i;
  byte current_char;
  bool should_shift;

  // Handle null input string: return structure with param_3 as data and 0 as metadata
  if (input_str == (char *)0x0) {
    result_struct._8_8_ = 0;
    result_struct._0_8_ = fallback_data;
    return result_struct;
  }

  // Allocate memory for a copy of the input string
  input_len = strlen(input_str);
  transformed_str = malloc(input_len + 1);

  if (transformed_str != (void *)0x0) {
    // Iterate through each character to apply a custom transformation/obfuscation
    for (i = 0; i < input_len; i++) {
      current_char = input_str[i];
      
      // Check if character falls within a specific range for transformation
      if ((byte)((current_char & 0xdf) + 0xbf) < 0x1a) {
        
        // Case 1: Character is an uppercase letter (A-Z)
        if ((byte)(current_char - 0x41) < 0x1a) {
          // Determine shift based on a bitmask (0x104111UL)
          should_shift = (0x104111UL >> ((ulong)(current_char - 0x41) & 0x3f) & 1) != 0;
          // Toggle case based on a secondary range check
          if ((byte)(current_char + 0x9f) >= 0x1a) {
            current_char = current_char + 0x20; // To lowercase
          } else {
            current_char = current_char - 0x20; // To uppercase
          }
        } 
        // Case 2: Character is a lowercase letter (a-t)
        else if ((byte)(current_char - 0x61) < 0x15) {
          // Determine shift based on the same bitmask
          should_shift = (0x104111UL >> ((ulong)(current_char - 0x61) & 0x3f) & 1) != 0;
          if (!should_shift) {
            // Toggle case if bitmask result is false
            if ((byte)(current_char + 0x9f) < 0x1a) {
              current_char = current_char - 0x20; // To uppercase
            } else {
              current_char = current_char + 0x20; // To lowercase
            }
          }
        } 
        // Case 3: Other characters within the primary range
        else {
          should_shift = false;
          if ((byte)(current_char + 0x9f) < 0x1a) {
            current_char = current_char - 0x20;
          } else {
            current_char = current_char + 0x20;
          }
        }
        
        // Apply an additional offset if the bitmask flag was set
        if (should_shift) {
          current_char = current_char + 2;
        }
      }
      // Store the transformed character in the allocated buffer
      ((byte *)transformed_str)[i] = current_char;
    }
    // Null-terminate the resulting string
    ((undefined1 *)transformed_str)[input_len] = 0;
  }

  // Return a structure containing the pointer to the new string and param_4
  result_struct._8_8_ = metadata;
  result_struct._0_8_ = transformed_str;
  return result_struct;
}
*\ 
 

undefined1 [16] transform_string(char *input_str, undefined8 unused_param, ulong fallback_data, undefined8 metadata)
{
  undefined1 result_struct [16];
  size_t input_len;
  void *transformed_str;
  size_t i;
  byte current_char;
  bool should_shift;

  if (input_str == (char *)0x0) {
    result_struct._8_8_ = 0;
    result_struct._0_8_ = fallback_data;
    return result_struct;
  }

  input_len = strlen(input_str);
  transformed_str = malloc(input_len + 1);

  if (transformed_str != (void *)0x0) {
    for (i = 0; i < input_len; i++) {
      current_char = input_str[i];
      if ((byte)((current_char & 0xdf) + 0xbf) < 0x1a) {
        if ((byte)(current_char - 0x41) < 0x1a) {
          should_shift = (0x104111UL >> ((ulong)(current_char - 0x41) & 0x3f) & 1) != 0;
          if ((byte)(current_char + 0x9f) >= 0x1a) {
            current_char = current_char + 0x20;
          } else {
            current_char = current_char - 0x20;
          }
        } else if ((byte)(current_char - 0x61) < 0x15) {
          should_shift = (0x104111UL >> ((ulong)(current_char - 0x61) & 0x3f) & 1) != 0;
          if (!should_shift) {
            if ((byte)(current_char + 0x9f) < 0x1a) {
              current_char = current_char - 0x20;
            } else {
              current_char = current_char + 0x20;
            }
          }
        } else {
          should_shift = false;
          if ((byte)(current_char + 0x9f) < 0x1a) {
            current_char = current_char - 0x20;
          } else {
            current_char = current_char + 0x20;
          }
        }
        if (should_shift) {
          current_char = current_char + 2;
        }
      }
      ((byte *)transformed_str)[i] = current_char;
    }
    ((undefined1 *)transformed_str)[input_len] = 0;
  }

  result_struct._8_8_ = metadata;
  result_struct._0_8_ = transformed_str;
  return result_struct;
}
