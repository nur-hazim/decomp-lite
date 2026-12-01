void reverse_string(long str)
{
  undefined4 start;
  undefined4 end;
  undefined1 temp;

  // Calculate the length of the string pointed to by param_1
  for (end = 0; *(char *)(str + end) != '\0'; end++);
  
  // Reverse the string in-place
  for (start = 0; start < --end; start++) {
    // Swap characters from the beginning and the end of the string
    temp = *(undefined1 *)(str + start);
    *(undefined1 *)(str + start) = *(undefined1 *)(str + end);
    *(undefined1 *)(str + end) = temp;
    
    // Move the end pointer backwards for the next swap
    end--;
  }
}
