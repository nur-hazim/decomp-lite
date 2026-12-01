uint64_t func0(uint64_t *memory, uint64_t length) {
    uint64_t checksum = 0;
    for (uint64_t i = 0; i < length; i += 2) {
        uint16_t value = memory[i];
        if (value & 1) {
            checksum += value;
        }
    }
    return checksum;
}
