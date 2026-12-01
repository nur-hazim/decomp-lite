struct Result {
  long pointer;
  long count;
};

struct Result FUN_00101119(char **list1, long count1, char **list2, long count2)
{
  char *current_str;
  size_t len;
  ulong total_len1;
  ulong total_len2;
  long i;
  struct Result res;
  
  total_len1 = 0;
  for (i = 0; i < count1; i++) {
    current_str = list1[i]; //fixed
    if (current_str != (char *)0x0) {
      len = strlen(current_str);
      total_len1 = total_len1 + len;
    }
  }
  total_len2 = 0;
  for (i = 0; i < count2; i++) {
    current_str = list2[i]; //fixed
    if (current_str != (char *)0x0) {
      len = strlen(current_str);
      total_len2 = total_len2 + len;
    }
  }
  if (total_len1 <= total_len2) {
    res.count = count1; //fixed
    res.pointer = (long)list1; //fixed
  } else {
    res.count = count2;
    res.pointer = (long)list2;
  }
  return res; //fixed
}
