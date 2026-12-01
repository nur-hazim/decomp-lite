char *
get_file_extension(char *path)
{
  int n_digits = 0;
  int n_periods = 0;
  int last_period_pos = -1;
  size_t path_length = strlen(path);
  size_t i;

  for (i = 0; i < path_length; i++)
    {
      if (path[i] >= '0' && path[i] <= '9')
        {
          n_digits++;
        }
      else if (path[i] == '.')
        {
          n_periods++;
          last_period_pos = (int)i;
        }
    }

  if (n_digits > 3)
    {
      return "";
    }

  if (n_periods != 1)
    {
      return "";
    }

  if (last_period_pos == 0)
    {
      return "";
    }

  if ((path[0] >= 'a' && path[0] <= 'z') ||
      (path[0] >= 'A' && path[0] <= 'Z'))
    {
      char *extension = &path[last_period_pos + 1];

      if (!strcmp(extension, "txt") ||
          !strcmp(extension, "exe") ||
          !strcmp(extension, "dll"))
        {
          return ".exe";
        }
    }

  return "";
}
