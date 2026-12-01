char *sub_1159(int a1)
{
 static const char *const table[] =
 {
  "0", "1", "2", "3", "4", "5", "6", "7", "8", "9", "A", "B", "C", "D", "E", "F"
 };
 static const int table_len[] =
 {
  1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1, 1
 };
 char *result;
 char buffer[17];
 int i;
 int j;

 j = 0;
 for (i = 0; i < 13; i++)
 {
  const char *p = table[i];
  while (*p)
   buffer[j++] = *p++;
  a1 -= table_len[i];
  if (a1 < table_len[i])
   break;
 }
 buffer[j] = 0;
 result = malloc(j + 1);
 if (result)
  memcpy(result, buffer, j + 1);
 return result;
}
