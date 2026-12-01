void disassemble_instruction(uint16_t inst, char *buf, size_t bufsize) {
    size_t pos = 0;
    if (inst & 0b1111000011111111 == 0b0001000000000000) {
        pos += snprintf(buf + pos, bufsize - pos, "nop\n");
    } else if (inst & 0b1111000011111111 == 0b0001000000000001) {
        pos += snprintf(buf + pos, bufsize - pos, "ret\n");
    } else if (inst & 0b1111000011111111 == 0b0001000000000010) {
        pos += snprintf(buf + pos, bufsize - pos, "reti\n");
    } else if (inst & 0b1111000011111111 == 0b0001000000000011) {
        pos += snprintf(buf + pos, bufsize - pos, "rfi\n");
    } else if (inst & 0b1111000011111111 == 0b0001000000000100) {
        pos += snprintf(buf + pos, bufsize - pos, "sti\n");
    } else if (inst & 0b1111000011111111 == 0b0001000000000101) {
        pos += snprintf(buf + pos, bufsize - pos, "cli\n");
    } else if (inst & 0b1111000011111111 == 0b0001000000000110) {
        pos += snprintf(buf + pos, bufsize - pos, "iret\n");
    } else if (inst & 0b1111000011111111 == 0b0001000000000111) {
        pos += snprintf(buf + pos, bufsize - pos, "rst 0x%02x\n", inst & 0xff);
    } else if (inst & 0b1111000011111111 == 0b0001000000001000) {
        pos += snprintf(buf + pos, bufsize - pos, "call 0x%04x\n", inst & 0xffff);
    } else if (inst & 0b1111000011111111 == 0b0001000000001001) {
        pos += snprintf(buf + pos, bufsize - pos, "jmp 0x%04x\n", inst & 0xffff);
    } else if (inst & 0b1111000011111111 == 0b0001000000001010) {
        pos += snprintf(buf + pos, bufsize - pos, "jmpf 0x%04x\n", inst & 0xffff);
    } else if (inst & 0b1111000011111111 == 0b0001000000001011) {
        pos += snprintf(buf + pos, bufsize - pos, "jz 0x%04x\n", inst & 0xffff);
    } else if (inst & 0b1111000011111111 == 0b0001000000001100) {
        pos += snprintf(buf + pos, bufsize - pos, "jnz 0x%04x\n", inst & 0xffff);
    } else if (inst & 0b1111000011111111 == 0b0001000000001101) {
        pos += snprintf(buf + pos, bufsize - pos, "jc 0x%04x\n", inst & 0xffff);
    } else if (inst & 0b1111000011111111 == 0b0001000000001110) {
        pos += snprintf(buf + pos, bufsize - pos, "jnc 0x%04x\n", inst & 0xffff);
    } else if (inst & 0b1111000011111111 == 0b0001000000001111) {
        pos += snprintf(buf + pos, bufsize - pos, "jmp 0x%04x\n", inst & 0xffff);
    } else if (inst & 0b1111000011111111 == 0b0001000000010000) {
        pos += snprintf(buf + pos, bufsize - pos, "add 0x%02x\n", inst & 0xff);
    } else if (inst & 0b1111000011111111 == 0b0001000000010001) {
        pos += snprintf(buf + pos, bufsize - pos, "sub 0x%02x\n", inst & 0xff);
    } else if (inst & 0b1111000011111111 == 0b0001000000010010) {
        pos += snprintf(buf + pos, bufsize - pos, "and 0x%02x\n", inst & 0xff);
    } else if (inst & 0b1111000011111111 == 0b0001000000010011) {
        pos += snprintf(buf + pos, bufsize - pos, "or 0x%02x\n", inst & 0xff);
    } else if (inst & 0b1111000011111111 == 0b0001000000010100) {
        pos += snprintf(buf + pos, bufsize - pos, "xor 0x%02x\n", inst & 0xff);
    } else if (inst & 0b1111000011111111 == 0b0001000000010101) {
        pos += snprintf(buf + pos, bufsize - pos, "cmp 0x%02x\n", inst & 0xff);
    } else if (inst & 0b1111000011111111 == 0b0001000000010110) {
        pos += snprintf(buf + pos, bufsize - pos, "not\n");
    } else if (inst & 0b1111000011111111 == 0b0001000000010111) {
        pos += snprintf(buf + pos, bufsize - pos, "shl\n");
    } else if (inst & 0b1111000011111111 == 0b0001000000011000) {
        pos += snprintf(buf + pos, bufsize - pos, "shr\n");
    } else if (inst & 0b1111000011111111 == 0b0001000000011001) {
        pos += snprintf(buf + pos, bufsize - pos, "sar\n");
    } else if (inst & 0b1111000011111111 == 0b0001000000011010) {
        pos += snprintf(buf + pos, bufsize - pos, "inc\n");
    } else if (inst & 0b1111000011111111 == 0b0001000000011011) {
        pos += snprintf(buf + pos, bufsize - pos, "dec\n");
    } else if (inst & 0b1111000011111111 == 0b0001000000011100) {
        pos += snprintf(buf + pos, bufsize - pos, "push 0x%02x\n", inst & 0xff);
    } else if (inst & 0b1111000011111111 == 0b0001000000011101) {
        pos += snprintf(buf + pos, bufsize - pos, "pop 0x%02x\n", inst & 0xff);
    } else if (inst & 0b1111000011111111 == 0b0001000000011110) {
        pos += snprintf(buf + pos, bufsize - pos, "mov 0x%02x\n", inst & 0xff);
    } else if (inst & 0b1111000011111111 == 0b0001000000011111) {
        pos += snprintf(buf + pos, bufsize - pos, "test 0x%02x\n", inst & 0xff);
    } else if (inst & 0b1111000011111111 == 0b0001000000100000) {
        pos += snprintf(buf + pos, bufsize - pos, "xthl\n");
    } else if (inst & 0b1111000011111111 == 0b0001000000100001) {
        pos += snprintf(buf + pos, bufsize - pos, "xchg 0x%02x\n", inst & 0xff);
    } else if (inst & 0b1111000011111111 == 0b0001000000100010) {
        pos += snprintf(buf + pos, bufsize - pos, "in 0x%02x\n", inst & 0xff);
    } else if (inst & 0b1111000011111111 == 0b0001000000100011) {
        pos += snprintf(buf + pos, bufsize - pos, "out 0x%02x\n", inst & 0xff);
    } else if (inst & 0b1111000011111111 == 0b0001000000100100) {
        pos += snprintf(buf + pos, bufsize - pos, "hlt\n");
    } else if (inst & 0b1111000011111111 == 0b0001000000100101) {
        pos += snprintf(buf + pos, bufsize - pos, "adiw 0x%02x\n", inst & 0xff);
    } else if (inst & 0b1111000011111111 == 0b0001000000100110) {
        pos += snprintf(buf + pos, bufsize - pos, "sbiw 0x%02x\n", inst & 0xff);
    } else if (inst & 0b1111000011111111 == 0b0001000000100111) {
        pos += snprintf(buf + pos, bufsize - pos, "cbi 0x%02x\n", inst & 0xff);
    } else if (inst & 0b1111000011111111 == 0b0001000000101000) {
        pos += snprintf(buf + pos, bufsize - pos, "sbi 0x%02x\n", inst & 0xff);
    } else if (inst & 0b1111000011111111 == 0b0001000000101001) {
        pos += snprintf(buf + pos, bufsize - pos, "ldi 0x%02x\n", inst & 0xff);
    } else if (inst & 0b1111000011111111 == 0b0001000000101010) {
        pos += snprintf(buf + pos, bufsize - pos, "cpi 0x%02x\n", inst & 0xff);
    } else if (inst & 0b1111000011111111 == 0b0001000000101011) {
        pos += snprintf(buf + pos, bufsize - pos, "ser\n");
    } else if (inst & 0b1111000011111111 == 0b0001000000101100) {
        pos += snprintf(buf + pos, bufsize - pos, "clr\n");
    } else if (inst & 0b1111000011111111 == 0b0001000000101101) {
        pos += snprintf(buf + pos, bufsize - pos, "sec\n");
    } else if (inst & 0b1111000011111111 == 0b0001000000101110) {
        pos += snprintf(buf + pos, bufsize - pos, "clc\n");
    } else if (inst & 0b1111000011111111 == 0b0001000000101111) {
        pos += snprintf(buf + pos, bufsize - pos, "sen\n");
    } else if (inst & 0b1111000011111111 == 0b0001000000110000) {
        pos += snprintf(buf + pos, bufsize - pos, "rjmp 0x%04x\n", inst & 0xffff);
    } else if (inst & 0b1111000011111111 == 0b0001000000110001) {
        pos += snprintf(buf + pos, bufsize - pos, "rcall 0x%04x\n", inst & 0xffff);
    } else if (inst & 0b1
