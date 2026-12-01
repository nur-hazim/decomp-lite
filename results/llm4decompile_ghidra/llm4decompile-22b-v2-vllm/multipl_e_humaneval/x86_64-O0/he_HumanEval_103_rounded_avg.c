struct BigInteger_t FUN_00101139(long long first, long long second)
{
 struct BigInteger_t result;
 long long total = first + second;
 if (first > second)
 {
  result.sign = 2;
  result.size = -1;
  return result;
 }
 if (total % 2 == 0)
 {
  total = total / 2;
 }
 else
 {
  total = total / 2;
  if (total % 2 != 0)
  {
   total += 1;
  }
 }
 char temp[128];
 int index = 0;
 if (total == 0)
 {
  temp[0] = '0';
  index = 1;
 }
 while (total > 0)
 {
  temp[index] = (total % 2) + '0';
  index++;
  total = total / 2;
 }
 char *ptr = (char *)malloc(index + 3);
 ptr[0] = '0';
 ptr[1] = 'b';
 int i;
 for (i = 0; i < index; i++)
 {
  ptr[i + 2] = temp[index - 1 - i];
 }
 ptr[index + 2] = '\0';
 result.sign = 4;
 result.size = index;
 result.number = ptr;
 return result;
}
