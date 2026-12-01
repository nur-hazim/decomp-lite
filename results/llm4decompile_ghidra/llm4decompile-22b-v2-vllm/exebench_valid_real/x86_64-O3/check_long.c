void disassemble_instruction(uint16_t inst, char *buf, size_t bufsize) {
    size_t pos = 0;
    uint8_t opcode = (inst & 0xF000) >> 12;
    uint8_t operand = (inst & 0x0FFF);

    switch (opcode) {
    case 0x0:
        pos += snprintf(buf + pos, bufsize - pos, "HALT");
        break;
    case 0x1:
        pos += snprintf(buf + pos, bufsize - pos, "JMP $0x%03X", operand);
        break;
    case 0x2:
        pos += snprintf(buf + pos, bufsize - pos, "JC $0x%03X", operand);
        break;
    case 0x3:
        pos += snprintf(buf + pos, bufsize - pos, "JZ $0x%03X", operand);
        break;
    case 0x4:
        pos += snprintf(buf + pos, bufsize - pos, "JNZ $0x%03X", operand);
        break;
    case 0x5:
        pos += snprintf(buf + pos, bufsize - pos, "JNC $0x%03X", operand);
        break;
    case 0x6:
        pos += snprintf(buf + pos, bufsize - pos, "CALL $0x%03X", operand);
        break;
    case 0x7:
        pos += snprintf(buf + pos, bufsize - pos, "RET");
        break;
    case 0x8:
        pos += snprintf(buf + pos, bufsize - pos, "PUSH $0x%03X", operand);
        break;
    case 0x9:
        pos += snprintf(buf + pos, bufsize - pos, "POP A");
        break;
    case 0xA:
        pos += snprintf(buf + pos, bufsize - pos, "POP FLAGS");
        break;
    case 0xB:
        pos += snprintf(buf + pos, bufsize - pos, "STC");
        break;
    case 0xC:
        pos += snprintf(buf + pos, bufsize - pos, "CLC");
        break;
    case 0xD:
        pos += snprintf(buf + pos, bufsize - pos, "DI");
        break;
    case 0xE:
        pos += snprintf(buf + pos, bufsize - pos, "EI");
        break;
    case 0xF:
        pos += snprintf(buf + pos, bufsize - pos, "NOP");
        break;
    default:
        pos += snprintf(buf + pos, bufsize - pos, "???");
        break;
    }

    if (pos < bufsize) {
        buf[pos++] = '\0';
    }
}
