void _get_first_vowel(unsigned char *word1, unsigned char *word2,
                      unsigned char *word3, unsigned char *vowel) {
  int i;
  vowel[0] = word1[0];
  for (i = 1; word1[i] != '\0'; i++) {
    if (word1[i] == 'A' || word1[i] == 'E' || word1[i] == 'I' ||
        word1[i] == 'O' || word1[i] == 'U') {
      vowel[1] = word1[i];
      break;
    }
  }
  vowel[2] = word2[0];
  vowel[3] = word3[0];
  vowel[4] = '\0';
}
