bool sub_1119(char *a1, char *a2)
{
 if (a1 == NULL || a2 == NULL) {
  return a1 == a2;
 }

 bool a1_chars[256] = { 0 };
 bool a2_chars[256] = { 0 };

 for (size_t i = 0; a1[i] != '\0'; i++) {
  a1_chars[(unsigned char)a1[i]] = true;
 }

 for (size_t i = 0; a2[i] != '\0'; i++) {
  a2_chars[(unsigned char)a2[i]] = true;
 }

 for (int i = 0; i < 256; i++) {
  if (a1_chars[i] != a2_chars[i]) {
   return false;
  }
 }

 return true;
}
