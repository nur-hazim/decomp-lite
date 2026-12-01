char * format_filename(char *dest, long src, char *extension)
{
  int index;

  // Copy up to 8 non-space characters from the source buffer (param_2) to the destination (param_1)
  for (index = 0; index < 8 && ' ' < *(char *)(src + index); index++) {
    *dest++ = *(char *)(src + index);
  }

  // If the extension/suffix (param_3) starts with a non-space character, append it
  if (' ' < *extension) {
    *dest++ = '.'; // Append a separator dot
    // Copy up to 3 non-space characters from the suffix
    for (index = 0; index < 3 && ' ' < extension[index]; index++) {
      *dest++ = extension[index];
    }
  }

  // Null-terminate the resulting string
  *dest = '\0';
  
  // Return the pointer to the end of the string (or original pointer depending on intended logic)
  return dest - (dest - dest); 
}
