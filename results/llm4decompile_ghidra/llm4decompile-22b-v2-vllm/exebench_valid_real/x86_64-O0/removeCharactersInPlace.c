void remove_chars(char *source_destination, char *remove)
{
 char *read = source_destination;
 char *write = source_destination;
 char *remove_pointer;

 while (*read != 0)
 {
  remove_pointer = remove;
  while (*remove_pointer != 0)
  {
   if (*read == *remove_pointer)
   {
    break;
   }
   remove_pointer++;
  }
  if (*read != *remove_pointer)
  {
   *write = *read;
   write++;
  }
  read++;
 }
 *write = 0;
}
