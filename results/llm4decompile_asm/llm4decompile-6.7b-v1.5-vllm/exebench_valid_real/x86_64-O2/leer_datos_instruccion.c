void
decode_opcode(unsigned int opcode, unsigned int *op, unsigned int *op1,
              unsigned int *op2, unsigned int *op3)
{
  *op = (opcode >> 0) & 0x00000001;
  *op1 = (opcode >> 1) & 0x00000003;
  *op2 = (opcode >> 2) & 0x00000003;
  *op3 = (opcode >> 3) & 0x00000003;
}
