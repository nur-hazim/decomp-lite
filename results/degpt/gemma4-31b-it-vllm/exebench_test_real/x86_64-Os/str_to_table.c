void count_character_frequencies(long freq_array, long input_string, long max_length)
{
  // Iterate through the string until the maximum length (param_3) is reached or a null terminator is found
  for (long index = 0; index < max_length && ((char *)(input_string + index))[0] != '\0'; index++) {
    // Calculate the address in the frequency array (param_1) based on the character's distance from 'a'
    int *freq_ptr = (int *)(freq_array + (((char *)(input_string + index))[0] - 'a') * 4);
    // Increment the count for the current character
    *freq_ptr += 1;
  }
}
