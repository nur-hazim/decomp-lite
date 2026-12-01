void remove_char(char *str, char target) //fixed
{
  char *read_ptr;
  char *write_ptr;
  
  write_ptr = str;
  for (read_ptr = str; *read_ptr != '\0'; read_ptr++) {
    *write_ptr = *read_ptr;
    if (*write_ptr != target) {
      write_ptr++;
    }
  }
  *write_ptr = '\0'; //fixed
} //fixed
