#include <string.h>

void sub_10f9(char *buffer, int key, int shift) {
    int len = 0;
    while (buffer[len] != '\0') {
        len++;
    }

    if (len > 1024) {
        buffer[1025] = '\0';
        len = 1025;
    } else {
        len++;
    }

    for (int i = 0; i < len; i++) {
        unsigned char c = (unsigned char)buffer[i];
        if (c >= 'A' && c <= 'Z') {
            int rem = (c - 'A' + shift) % 26;
            int parity_val = ((rem - 65) & 1) == 1 ? 0 : -1;
            if (key >= 0) {
                buffer[i] = (char)(rem + (parity_val & ~0xF) + 'a');
            } else {
                buffer[i] = (char)(rem + (parity_val & 0x20) + 'A');
            }
        } else if (c >= 'a' && c <= 'z') {
            int rem = (c - 'a' + shift) % 26;
            int parity_val = ((rem - 65) & 1) == 1 ? 0 : -1;
            if (key >= 0) {
                buffer[i] = (char)(rem + (parity_val & ~0xF) + 'a');
            } else {
                buffer[i] = (char)(rem + (parity_val & 0x20) + 'A');
            }
        } else if (c >= '0' && c <= '9') {
            int rem = (c - '0' + shift) % 10;
            buffer[i] = (char)(rem + '0');
        } else {
            // Character remains unchanged
        }
    }

    int i = 0;
    int limit = len & ~3;
    while (i < limit) {
        char b0 = buffer[i];
        char b1 = buffer[i + 1];
        char b2 = buffer[i + 2];
        char b3 = buffer[i + 3];
        buffer[i] = b2;
        buffer[i + 1] = b3;
        buffer[i + 2] = b0;
        buffer[i + 3] = b1;
        i += 4;
    }

    int remaining = len & 3;
    if (remaining == 1) {
        // No swap performed for 1 byte based on assembly logic flow
    } else if (remaining == 2) {
        char temp = buffer[i];
        buffer[i] = buffer[i + 1];
        buffer[i + 1] = temp;
    } else if (remaining == 3) {
        char temp = buffer[i];
        buffer[i] = buffer[i + 2];
        buffer[i + 2] = temp;
    }
}
