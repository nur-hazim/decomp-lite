void disassemble_instruction(uint16_t inst, char *buf, size_t bufsize) {
    size_t pos = 0;
    uint8_t opcode = (inst & 0xF000) >> 12;
    uint8_t dest = (inst & 0x0F00) >> 8;
    uint8_t src = (inst & 0x00F0) >> 4;
    uint8_t data = (inst & 0x000F);

    switch (opcode) {
    case 0x0:
        pos += snprintf(buf + pos, bufsize - pos, "nop");
        break;
    case 0x1:
        pos += snprintf(buf + pos, bufsize - pos, "add r%u, r%u", dest, src);
        break;
    case 0x2:
        pos += snprintf(buf + pos, bufsize - pos, "sub r%u, r%u", dest, src);
        break;
    case 0x3:
        pos += snprintf(buf + pos, bufsize - pos, "rsub r%u, r%u", dest, src);
        break;
    case 0x4:
        pos += snprintf(buf + pos, bufsize - pos, "and r%u, r%u", dest, src);
        break;
    case 0x5:
        pos += snprintf(buf + pos, bufsize - pos, "or r%u, r%u", dest, src);
        break;
    case 0x6:
        pos += snprintf(buf + pos, bufsize - pos, "xor r%u, r%u", dest, src);
        break;
    case 0x7:
        pos += snprintf(buf + pos, bufsize - pos, "cmp r%u, r%u", dest, src);
        break;
    case 0x8:
        pos += snprintf(buf + pos, bufsize - pos, "jmp r%u", dest);
        break;
    case 0x9:
        pos += snprintf(buf + pos, bufsize - pos, "jz r%u", dest);
        break;
    case 0xA:
        pos += snprintf(buf + pos, bufsize - pos, "jnz r%u", dest);
        break;
    case 0xB:
        pos += snprintf(buf + pos, bufsize - pos, "jc r%u", dest);
        break;
    case 0xC:
        pos += snprintf(buf + pos, bufsize - pos, "jnc r%u", dest);
        break;
    case 0xD:
        pos += snprintf(buf + pos, bufsize - pos, "jl r%u", dest);
        break;
    case 0xE:
        pos += snprintf(buf + pos, bufsize - pos, "jge r%u", dest);
        break;
    case 0xF:
        pos += snprintf(buf + pos, bufsize - pos, "halt");
        break;
    default:
        pos += snprintf(buf + pos, bufsize - pos, "???");
        break;
    }

    if (pos < bufsize) {
        buf[pos++] = ' ';
    }

    if (pos < bufsize) {
        buf[pos++] = (dest == 4) ? 't' : 'f';
    }

    if (pos < bufsize) {
        buf[pos++] = '\0';
    }
}
