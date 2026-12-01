 void decode_instruction(unsigned char opcode, unsigned char operand, unsigned char *reg, unsigned int *val, int *is_jump) {
    *is_jump = (opcode & 0x04) >> 2;
    *reg = (opcode & 0x03) << 8;
    *val = *reg + operand;
}
