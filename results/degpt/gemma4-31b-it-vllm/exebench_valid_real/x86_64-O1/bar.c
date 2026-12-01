void clear_buffer(undefined1 (*buffer) [16])
{
  buffer[0] = 0; // Initialize first byte to 0
  buffer[1] = 0; // Initialize second byte to 0
  *(undefined2 *)&buffer[2] = 0; // Initialize next two bytes (16-bit word) to 0
}
