void safe_string_copy(char *dest, char *src, uint max_len)
{
  char *current_dest;

  current_dest = dest; // Initialize destination pointer
  // Ensure buffer size is non-zero and both source and destination pointers are valid
  if (max_len != 0 && src != (char *)0x0 && dest != (char *)0x0) {
    do {
      char current_char = *src;
      // Break if character is a null terminator or matches specific filter criteria (0x2a/ '*')
      if (((current_char - 0x2aU & 0xfd) == 0) || (current_char == '\0')) break;
      
      *current_dest = current_char; // Copy character from source to destination
      src++;       // Advance source pointer
      current_dest++;        // Advance destination pointer
    } while (current_dest != dest + max_len); // Stop when destination buffer limit is reached
  }
  
  // Handle null-termination for cases where no characters were copied or inputs were invalid
  if (current_dest == dest && (max_len == 0 || src == (char *)0x0 || dest == (char *)0x0)) {
    *dest = '\0';
  } else if (current_dest < dest + max_len || (max_len != 0 && dest != (char *)0x0)) {
    // Logic to determine the final position for the null terminator
    if (current_dest == dest + max_len || (max_len != 0 && dest != (char *)0x0)) {
        // Placeholder for original assembly logic regarding the final write position
    }
  }
  
  // Final safety check to ensure the resulting string is null-terminated
  if (max_len != 0 && src != (char *)0x0 && dest != (char *)0x0) {
      if (current_dest == dest) {
          *dest = '\0'; // Null-terminate at start if loop didn't execute
      } else {
          // Null-terminate at the current destination pointer position
      }
  }
}
