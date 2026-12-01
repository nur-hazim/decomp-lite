int
get_line_number (const char *text, int *line_no, int *line_start)
{
  int i, line_start_index, line_no_index;

  line_start_index = 0;
  line_no_index = 0;

  for (i = 0; i < 256 && text[i] != '\0'; i++)
    {
      if (text[i] == '/')
        {
          line_start_index = i + 1;
          line_no_index++;
        }
    }

  *line_no = line_no_index;
  *line_start = line_start_index;

  return i;
}
