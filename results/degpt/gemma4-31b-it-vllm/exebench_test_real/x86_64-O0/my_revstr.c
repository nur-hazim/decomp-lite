long reverse_string(long str)
{
  undefined4 length;
  undefined4 index;
  undefined1 temp_char;

  // Calculate the length of the null-terminated string
  for (length = 0; *(char *)(str + length) != '\0'; length++) {
  }

  // Reverse the string in-place by swapping characters from both ends
  for (index = 0; index < length / 2; index++) {
    temp_char = *(undefined1 *)(str + index);
    *(undefined1 *)(str + index) = *(undefined1 *)(str + length - index - 1);
    *(undefined1 *)(str + length - index - 1) = temp_char;
  }

  return str;
}
