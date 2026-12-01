ulong FUN_001010f9(char *dest, char *src)
{
  ulong length = 0;
  char c;

  do {
    c = src[length]; //fixed I1
    dest[length] = c; //fixed I1
    if (c == '\0') {
      return length;
    }
    c = src[length + 1]; //fixed I1
    dest[length + 1] = c; //fixed I1
    if (c == '\0') {
      return length + 1;
    }
    c = src[length + 2]; //fixed I1
    dest[length + 2] = c; //fixed I1
    if (c == '\0') {
      return length + 2;
    }
    c = src[length + 3]; //fixed I1
    dest[length + 3] = c; //fixed I1
    length = length + 4;
  } while (c != '\0'); //fixed I3
  return length + 3; //fixed I4
} //fixed
