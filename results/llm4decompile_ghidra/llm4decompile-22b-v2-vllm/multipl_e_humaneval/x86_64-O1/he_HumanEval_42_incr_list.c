Array FUN_00101119(Array input)
{
  Array output;
  output.length = input.length;
  output.data = malloc(output.length * sizeof(long));
  if (output.data == NULL) {
    output.length = 0;
  }
  for (size_t i = 0; i < output.length; i++) {
    output.data[i] = input.data[i] + 1;
  }
  return output;
}
