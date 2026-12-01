int
FUN_0010116e(char *path, int *slashes, int *length)
{
 int i, slash_count, last_slash;

 slash_count = 0;
 last_slash = 0;
 for (i = 0; path[i] != 0 && i < 256; i++)
 {
  if (path[i] == '/')
  {
   slash_count++;
   last_slash = i;
  }
 }

 *slashes = slash_count;
 *length = i;
 return last_slash;
}
