void update_buffer(char value, char *buffer, int *index)
{
  if (*index < 100) {
    (*index)++;
    buffer[*index] = value; //fixed
  }
} //fixed
