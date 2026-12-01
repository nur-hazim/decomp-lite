char *sub_1140(char *a1)
{
 int i;
 int num_digits;
 int num_dots;
 int num_chars;
 size_t len;

 len = strlen(a1);
 num_digits = 0;
 num_dots = 0;
 num_chars = -1;
 for (i = 0; i < len; i++) {
  if (a1[i] >= '0' && a1[i] <= '9') {
   num_digits++;
  } else if (a1[i] == '.') {
   num_dots++;
   num_chars = i;
  } else {
   return "0";
  }
 }
 if (num_digits > 3 || num_dots != 1 || num_chars < 0) {
  return "0";
 }
 if (a1[0] < 'A' || a1[0] > 'Z' && a1[0] < 'a' || a1[0] > 'z') {
  return "0";
 }
 if (!strcmp(a1 + num_chars + 1, "in") || !strcmp(a1 + num_chars + 1, "inches") || !strcmp(a1 + num_chars + 1, "inch")) {
  return "1";
 }
 return "0";
}
