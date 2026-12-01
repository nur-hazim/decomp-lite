char *sub_1160(long a1)
{
 static const char *texts[] = {
  "zero",
  "one",
  "two",
  "three",
  "four",
  "five",
  "six",
  "seven",
  "eight",
  "nine",
  "ten",
  "eleven",
  "twelve"
 };
 static const int values[] = {
  0,
  1,
  2,
  3,
  4,
  5,
  6,
  7,
  8,
  9,
  10,
  11,
  12
 };
 char buffer[16];
 int i;
 int j;
 char *result;

 j = 0;
 for (i = 0; i < 13; i++) {
  while (a1 >= values[i]) {
   while (*texts[i]) {
    buffer[j++] = *texts[i];
    texts[i]++;
   }
   a1 -= values[i];
  }
 }
 buffer[j] = 0;
 result = malloc(j + 1);
 if (result) {
  result = __memcpy_chk(result, buffer, j + 1, j + 1);
 }
 return result;
}
