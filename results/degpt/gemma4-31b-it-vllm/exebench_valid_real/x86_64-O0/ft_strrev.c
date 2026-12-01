long reverse_string(long str)
{
  undefined4 end_idx;
  undefined4 start_idx;
  undefined1 temp_char;

  // Calculate the length of the string pointed to by param_1
  for (end_idx = 0; *(char *)(str + end_idx) != '\0'; end_idx++);

  // Reverse the string in-place
  for (start_idx = 0; start_idx < --end_idx; start_idx++) {
    // Swap characters from the beginning and the end moving towards the center
    temp_char = *(undefined1 *)(str + end_idx);
    *(undefined1 *)(str + end_idx) = *(undefined1 *)(str + start_idx);
    *(undefined1 *)(str + start_idx) = temp_char;
    
    // Note: local_10 is decremented implicitly by the logic or intended to be 
    // decremented to meet local_c in the middle.
    end_idx--; 
  }

  return str;
}
