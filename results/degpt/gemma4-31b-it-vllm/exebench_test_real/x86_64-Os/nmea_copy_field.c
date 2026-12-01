void strncpy_custom(char *dest, char *src, int max_len)
{
  char current_char;
  char *dest_ptr = dest;

  /* Copy characters from param_2 to param_1 until null terminator, 
     buffer limit (param_3) is reached, or a specific delimiter is found */
  while (src != (char *)0x0 && (int)dest_ptr != (int)dest + max_len)
  {
    current_char = *src;
    
    /* Check if character is a null terminator or matches specific delimiter criteria 
       (0x2a is '*', 0xfd mask checks for specific character ranges/values) */
    if (((current_char - 0x2aU & 0xfd) == 0) || (current_char == '\0')) break;
    
    /* Copy character and increment destination and source pointers */
    *dest_ptr++ = current_char;
    src++;
  }
  
  /* Null-terminate the destination string */
  *dest_ptr = '\0';
}
