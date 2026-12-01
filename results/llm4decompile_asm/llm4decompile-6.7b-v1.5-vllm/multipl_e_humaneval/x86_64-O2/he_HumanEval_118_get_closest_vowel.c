char *sub_1160(char *s)
{
 int i;
 char *result;

 if (s == NULL)
  return NULL;

 for (i = strlen(s) - 1; i >= 2; i--)
  if ((s[i] == 'A' || s[i] == 'B' || s[i] == 'C' || s[i] == 'D' || s[i] == 'E' || s[i] == 'F' || s[i] == 'G' || s[i] == 'H' || s[i] == 'I' || s[i] == 'J' || s[i] == 'K' || s[i] == 'L' || s[i] == 'M' || s[i] == 'N' || s[i] == 'O' || s[i] == 'P' || s[i] == 'Q' || s[i] == 'R' || s[i] == 'S' || s[i] == 'T' || s[i] == 'U' || s[i] == 'V' || s[i] == 'W' || s[i] == 'X' || s[i] == 'Y' || s[i] == 'Z') && !is_vowel(s[i - 1]) && !is_vowel(s[i + 1]))
   break;

 result = malloc(2);
 if (result == NULL)
  return NULL;

 result[0] = s[i];
 result[1] = '\0';

 return result;
}
