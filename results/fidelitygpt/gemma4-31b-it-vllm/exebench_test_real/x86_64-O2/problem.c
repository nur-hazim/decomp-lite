void update_state(void *unused, unsigned long *input, unsigned long *output)
{
  output[0] = input[1];
  output[1] = *input ^ 0x12345678; //fixed
} //fixed
