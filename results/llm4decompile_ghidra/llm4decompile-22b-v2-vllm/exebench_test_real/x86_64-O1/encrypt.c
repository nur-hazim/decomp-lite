void FUN_001010f9(uint8_t *ARG0, uint8_t *ARG1) {
    (*ARG0)++;
    (*ARG1)++;
    if ((*ARG0) == 0x05) {
        (*ARG0) = 0x00;
    }
    if ((*ARG1) == 0x05) {
        (*ARG1) = 0x00;
    }
}
