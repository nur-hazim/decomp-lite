void count_char_frequencies(long freq_array, long input_string, ulong max_length)
{
  ulong char_index;
  // Iterate through the string until the length limit is reached or a null terminator is found
  for (char_index = 0; char_index < max_length && *(char *)(input_string + char_index) != '\0'; char_index++) {
    // Calculate index by subtracting 'a' (0x61) from the current character
    long alphabet_index = *(char *)(input_string + char_index) - 0x61;
    // Increment the integer counter at the calculated index in the frequency array
    *(int *)(freq_array + alphabet_index * 4) += 1;
  }
}
