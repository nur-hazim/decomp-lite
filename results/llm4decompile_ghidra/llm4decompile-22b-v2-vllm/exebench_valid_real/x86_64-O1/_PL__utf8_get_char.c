char *
utf8_to_ucs4(const char *input, uint32_t *output)
{
    uint32_t result;

    if ((*input & 0xE0) == 0xC0) {
        if ((input[1] & 0xC0) == 0x80) {
            result = ((input[0] & 0x1F) << 6) | (input[1] & 0x3F);
            input += 2;
        } else {
            result = *input++;
        }
    } else if ((*input & 0xF0) == 0xE0) {
        if ((input[1] & 0xC0) == 0x80 && (input[2] & 0xC0) == 0x80) {
            result = ((input[0] & 0x0F) << 12) | ((input[1] & 0x3F) << 6) | (input[2] & 0x3F);
            input += 3;
        } else if ((input[1] & 0xC0) == 0x80 && (input[2] & 0xC0) == 0x80 && (input[3] & 0xC0) == 0x80 && (input[4] & 0xC0) == 0x80 && (input[5] & 0xC0) == 0x80) {
            result = ((input[0] & 0x01) << 30) | ((input[1] & 0x3F) << 24) | ((input[2] & 0x3F) << 18) | ((input[3] & 0x3F) << 12) | ((input[4] & 0x3F) << 6) | (input[5] & 0x3F);
            input += 6;
        } else {
            result = *input++;
        }
    } else if ((*input & 0xF8) == 0xF0) {
        if ((input[1] & 0xC0) == 0x80 && (input[2] & 0xC0) == 0x80 && (input[3] & 0xC0) == 0x80) {
            result = ((input[0] & 0x07) << 18) | ((input[1] & 0x3F) << 12) | ((input[2] & 0x3F) << 6) | (input[3] & 0x3F);
            input += 4;
        } else if ((input[1] & 0xC0) == 0x80 && (input[2] & 0xC0) == 0x80 && (input[3] & 0xC0) == 0x80 && (input[4] & 0xC0) == 0x80) {
            result = ((input[0] & 0x03) << 24) | ((input[1] & 0x3F) << 18) | ((input[2] & 0x3F) << 12) | ((input[3] & 0x3F) << 6) | (input[4] & 0x3F);
            input += 5;
        } else {
            result = *input++;
        }
    } else if ((*input & 0xFC) == 0xF8) {
        if ((input[1] & 0xC0) == 0x80 && (input[2] & 0xC0) == 0x80 && (input[3] & 0xC0) == 0x80 && (input[4] & 0xC0) == 0x80) {
            result = ((input[0] & 0x01) << 24) | ((input[1] & 0x3F) << 18) | ((input[2] & 0x3F) << 12) | ((input[3] & 0x3F) << 6) | (input[4] & 0x3F);
            input += 5;
        } else {
            result = *input++;
        }
    } else if ((*input & 0xFE) == 0xFC) {
        if ((input[1] & 0xC0) == 0x80 && (input[2] & 0xC0) == 0x80 && (input[3] & 0xC0) == 0x80 && (input[4] & 0xC0) == 0x80 && (input[5] & 0xC0) == 0x80) {
            result = ((input[0] & 0x01) << 30) | ((input[1] & 0x3F) << 24) | ((input[2] & 0x3F) << 18) | ((input[3] & 0x3F) << 12) | ((input[4] & 0x3F) << 6) | (input[5] & 0x3F);
            input += 6;
        } else {
            result = *input++;
        }
    } else {
        result = *input++;
    }

    *output = result;
    return (char *)input;
}
