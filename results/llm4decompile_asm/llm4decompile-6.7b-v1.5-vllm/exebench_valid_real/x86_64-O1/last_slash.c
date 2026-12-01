int sub_112e(char *path, int *dir_start, int *dir_end)
{
 int i, dir_start_tmp, dir_end_tmp;

 dir_start_tmp = 0;
 dir_end_tmp = 0;
 for (i = 0; path[i] != 0 && i < 256; i++) {
  if (path[i] == '/') {
   dir_start_tmp = i + 1;
   dir_end_tmp = i;
  }
 }
 *dir_start = dir_start_tmp;
 *dir_end = dir_end_tmp;
 return dir_end_tmp;
}
