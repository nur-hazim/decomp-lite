long reverse_string(long str)
{
  uint length = 0;
  uint index;

  // Calculate the length of the null-terminated string
  while (((char *)str)[length] != '\0') {
    length++;
  }

  // Reverse the string in-place by swapping characters from both ends
  for (index = 0; index < length / 2; index++) {
    char char_temp = ((char *)str)[index];
    ((char *)str)[index] = ((char *)str)[length - 1 - index];
    ((char *)str)[length - 1 - index] = char_temp;
  }

  return str;
}
