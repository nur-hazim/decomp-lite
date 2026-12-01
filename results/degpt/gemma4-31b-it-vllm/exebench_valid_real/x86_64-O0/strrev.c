void reverse_string(long str)
{
  undefined4 end_idx;
  undefined4 start_idx;
  undefined1 temp_char;

  // Calculate the length of the null-terminated string
  for (end_idx = 0; *(char *)(str + end_idx) != '\0'; end_idx++) {
  }

  // Reverse the string in-place
  for (start_idx = 0; start_idx < --end_idx; start_idx++) {
    // Swap characters from the start and end of the string
    temp_char = *(undefined1 *)(str + end_idx);
    *(undefined1 *)(str + end_idx) = *(undefined1 *)(str + start_idx);
    *(undefined1 *)(str + start_idx) = temp_char;
    
    // Move the end pointer backwards
    end_idx--;
  }
}
