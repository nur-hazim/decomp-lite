char *get_extension(char *path)
{
  int i, dot = -1, num = 0, dotnum = 0;
  size_t len = strlen(path);

  for (i = 0; i != len; i++) {
    if (path[i] >= '0' && path[i] <= '9')
      num++;
    else if (path[i] == '.') {
      dotnum++;
      dot = i;
    }
  }

  if (num > 3 || dotnum != 1 || dot == 0)
    return "";

  if ((path[0] >= 'a' && path[0] <= 'z') ||
      (path[0] >= 'A' && path[0] <= 'Z')) {
    path += dot + 1;

    if (!strcmp(path, "txt") || !strcmp(path, "exe") || !strcmp(path, "dll"))
      return path;
  }

  return "";
}
