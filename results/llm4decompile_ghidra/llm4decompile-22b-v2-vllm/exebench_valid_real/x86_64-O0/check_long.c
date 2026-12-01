void disassemble_instruction(uint16_t inst, char *buf, size_t bufsize) {
    size_t pos = 0;
    if (inst == 0x4008) {
        pos += snprintf(buf + pos, bufsize - pos, "BEQ");
    } else {
        pos += snprintf(buf + pos, bufsize - pos, "BNE");
    }
    pos += snprintf(buf + pos, bufsize - pos, " r%u, r%u, r%u",
                    (inst >> 8) & 0xFF,
                    (inst >> 4) & 0xFF,
                    inst & 0xFF);
}
