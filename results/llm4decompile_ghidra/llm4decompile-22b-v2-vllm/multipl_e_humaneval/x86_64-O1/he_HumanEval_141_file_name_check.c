char *
get_file_type(char *file)
{
  size_t length = strlen(file);
  int i, dots = 0, digits = 0, dot_pos = -1;

  for (i = 0; i < length; i++)
    {
      if (file[i] >= '0' && file[i] <= '9')
 digits++;
      else if (file[i] == '.')
 {
   dots++;
   dot_pos = i;
 }
    }

  if (dots == 1 && digits < 4 && dot_pos > 0 &&
      ((file[0] >= 'a' && file[0] <= 'z') ||
       (file[0] >= 'A' && file[0] <= 'Z')) &&
      (strcmp(file + dot_pos + 1, "txt") == 0 ||
       strcmp(file + dot_pos + 1, "exe") == 0 ||
       strcmp(file + dot_pos + 1, "dll") == 0))
    return "0";
  else
    return "";
}
