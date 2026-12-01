
# 1 
int read_into_array(int *byte, int *bytecode_array, int *current_byte){
  bytecode_array[*current_byte] = *byte;
  *current_byte++;
  return 0;
}