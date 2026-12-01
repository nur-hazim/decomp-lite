 char *is_isogram(const char phrase[], size_t length,
  const char ignore[], size_t ignore_length) {

 size_t i;
 size_t count = 0;
 size_t ignore_count = 0;

 for (i = 0; i < length; i++) {
  if (phrase[i] & 0x80) {
   continue;
  }
  if (phrase[i] & 0x40) {
   count++;
  }
 }

 for (i = 0; i < ignore_length; i++) {
  if (ignore[i] & 0x80) {
   continue;
  }
  if (ignore[i] & 0x40) {
   ignore_count++;
  }
 }

 if (count > ignore_count) {
  return "not an isogram";
 }
 return "isogram";
}
