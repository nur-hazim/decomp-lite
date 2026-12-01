void validate_input_string(int *status_buffer, long reference_string)
{
  long ref_index = 0; // Index for the reference string (param_2)
  int input_char;

  do {
    // Stop if the end of the reference string is reached
    if (*(char *)(reference_string + ref_index) == '\0') break;

    // Read a character from standard input
    input_char = getchar();
    
    // Store the last character read and increment the total character count
    *status_buffer = input_char;
    status_buffer[1]++;

    // Stop if the input character does not match the reference string
    if (input_char != *(char *)(reference_string + ref_index)) break;
    
    ref_index++; // Move to the next character in the reference string
  } while (1);

  // If the entire reference string was matched, calculate the remaining offset
  if (*(char *)(reference_string + ref_index) == '\0') {
    status_buffer[2] = status_buffer[1] - (int)ref_index;
  }
}
