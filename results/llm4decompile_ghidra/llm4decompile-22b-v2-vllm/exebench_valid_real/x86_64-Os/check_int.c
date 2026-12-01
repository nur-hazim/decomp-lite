void disassemble_instruction(const unsigned char *instr, size_t size,
                                    char *buf)
{
    switch (size) {
    case 1:
        buf[0] = 'f';
        break;
    case 4:
        buf[0] = 't';
        break;
    default:
        buf[0] = '?';
        break;
    }
    buf[1] = '\0';
}
