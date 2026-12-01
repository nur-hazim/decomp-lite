\*
undefined1 [16] validate_file_extension(byte *filename, undefined8 unused_2, undefined8 unused_3, undefined8 context_ptr)
{
  size_t name_len;
  size_t i;
  long last_dot_pos = -1;
  undefined *result_ptr = &DAT_00102000; // Default return pointer
  int dot_count = 0; // Dot counter
  int digit_count = 0; // Digit counter
  undefined1 return_struct [16];

  name_len = strlen((char *)filename);
  
  // Analyze string for digits and the position of the last dot
  for (i = 0; i != name_len; i++) {
    if ((byte)(filename[i] - 0x30) < 10) {
      digit_count++; // Increment if character is a digit (0-9)
    }
    else if (filename[i] == 0x2e) {
      dot_count++; // Increment if character is a dot '.'
      last_dot_pos = (long)(int)i; // Store index of the last dot
    }
  }

  // Validate: fewer than 4 digits, exactly one dot, and dot is not at the start
  if ((digit_count < 4 && dot_count == 1) && ((int)last_dot_pos != 0)) {
    // Check if the first character meets a specific ASCII range condition
    if ((byte)((*filename & 0xdf) + 0xbf) < 0x1a) {
      byte *ext = filename + last_dot_pos + 1; // Pointer to the file extension
      
      // Check if extension is "txt", "exe", or "dll"
      if (strcmp((char *)ext, "txt") == 0 || 
          strcmp((char *)ext, "exe") == 0 || 
          strcmp((char *)ext, "dll") == 0) {
        result_ptr = &DAT_00102003; // Update return pointer if extension matches
      }
    }
  }

  // Pack results into the return structure
  return_struct._0_8_ = result_ptr;
  return_struct._8_8_ = context_ptr;
  return return_struct;
}
*\ 
 

undefined1 [16] validate_file_extension(byte *filename, undefined8 unused_2, undefined8 unused_3, undefined8 context_ptr)
{
  size_t name_len;
  size_t i;
  long last_dot_pos = -1;
  undefined *result_ptr = &DAT_00102000;
  int dot_count = 0;
  int digit_count = 0;
  undefined1 return_struct [16];

  name_len = strlen((char *)filename);
  for (i = 0; i != name_len; i++) {
    if ((byte)(filename[i] - 0x30) < 10) {
      digit_count++;
    }
    else if (filename[i] == 0x2e) {
      dot_count++;
      last_dot_pos = (long)(int)i;
    }
  }

  if ((digit_count < 4 && dot_count == 1) && ((int)last_dot_pos != 0)) {
    if ((byte)((*filename & 0xdf) + 0xbf) < 0x1a) {
      byte *ext = filename + last_dot_pos + 1;
      if (strcmp((char *)ext, "txt") == 0 || 
          strcmp((char *)ext, "exe") == 0 || 
          strcmp((char *)ext, "dll") == 0) {
        result_ptr = &DAT_00102003;
      }
    }
  }

  return_struct._0_8_ = result_ptr;
  return_struct._8_8_ = context_ptr;
  return return_struct;
}
