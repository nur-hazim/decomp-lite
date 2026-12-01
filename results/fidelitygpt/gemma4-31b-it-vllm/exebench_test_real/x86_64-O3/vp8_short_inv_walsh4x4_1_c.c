void set_buffer_values(short *input_val, short *output_buffer)
{
  short value;
  
  value = (short)((*input_val + 3) >> 3);
  output_buffer[0] = value;
  output_buffer[16] = value; //fixed
  output_buffer[32] = value; //fixed
  output_buffer[48] = value; //fixed
  output_buffer[64] = value; //fixed
  output_buffer[80] = value; //fixed
  output_buffer[96] = value; //fixed
  output_buffer[112] = value; //fixed
  output_buffer[128] = value; //fixed
  output_buffer[144] = value; //fixed
  output_buffer[160] = value; //fixed
  output_buffer[176] = value; //fixed
  output_buffer[192] = value; //fixed
  output_buffer[208] = value; //fixed
  output_buffer[224] = value; //fixed
} //fixed
