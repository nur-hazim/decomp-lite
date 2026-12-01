undefined8 update_session_key(uint new_key, uint *key_buffer)
{
  // Store the XOR result of a global constant and the input parameter in the second element of the array
  key_buffer[1] = global_session_key ^ new_key;

  // Update the global constant and the first element of the array with the input parameter
  *key_buffer = global_session_key = new_key;

  return 0;
}
