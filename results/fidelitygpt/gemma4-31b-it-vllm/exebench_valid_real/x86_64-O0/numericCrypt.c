void replace_characters(char *str)
{
  int i;
  int j;
  const char *source_chars = "abcdefghijklmnopqrstuvwxyz"; // Assuming DAT_00102000 is a character set
  const char *target_chars = "01234567890";

  for (i = 0; str[i] != '\0'; i++) { //fixed I1, I3, I4
    for (j = 0; source_chars[j] != '\0'; j++) { //fixed I1, I2
      if (str[i] == source_chars[j]) { //fixed I1, I2
        str[i] = target_chars[j]; //fixed I1
        break;
      }
    }
  }
} //fixed
