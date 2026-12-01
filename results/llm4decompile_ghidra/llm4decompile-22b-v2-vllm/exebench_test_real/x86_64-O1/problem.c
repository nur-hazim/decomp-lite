void FUN_001010f9(uint16_t wArg04, uint8_t *ptrArg08, uint8_t *ptrArg0C) {
    ptrArg0C[0] = ptrArg08[1];
    ptrArg0C[1] = ptrArg08[0] ^ (*((volatile uint8_t *)(0x102000)));
}
