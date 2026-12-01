int utf8_char_length(const char *utf8, int *length)
{
    if (!(*utf8 & 0x80)) {
        if (length)
            *length = *utf8;
        return 1;
    }

    if (*utf8 >= 0xc2 && *utf8 <= 0xdf) {
        if (!((*(utf8 + 1) & 0x80) || (*(utf8 + 1) & 0x40))) {
            if (length)
                *length = ((*utf8 & 0x1f) << 6) | (*(utf8 + 1) & 0x3f);
            return 2;
        }
    }

    if (*utf8 >= 0xe0 && *utf8 <= 0xef) {
        if (*(utf8 + 1) >= (*utf8 == 0xe0 ? 0xa0 : 0x80) &&
            *(utf8 + 1) <= (*utf8 == 0xed ? 0x9f : 0xbf) &&
            !((*(utf8 + 2) & 0x80) || (*(utf8 + 2) & 0x40))) {
            if (length)
                *length = ((*utf8 & 0xf) << 12) | ((*(utf8 + 1) & 0x3f) << 6) |
                          (*(utf8 + 2) & 0x3f);
            return 3;
        }
    }

    if (*utf8 >= 0xf0 && *utf8 <= 0xf4) {
        if (*(utf8 + 1) >= (*utf8 == 0xf0 ? 0x90 : 0x80) &&
            *(utf8 + 1) <= (*utf8 == 0xf4 ? 0x8f : 0xbf) &&
            !((*(utf8 + 2) & 0x80) || (*(utf8 + 2) & 0x40)) &&
            !((*(utf8 + 3) & 0x80) || (*(utf8 + 3) & 0x40))) {
            if (length)
                *length = ((*utf8 & 0x7) << 18) | ((*(utf8 + 1) & 0x3f) << 12) |
                          ((*(utf8 + 2) & 0x3f) << 6) | (*(utf8 + 3) & 0x3f);
            return 4;
        }
    }

    if (length)
        *length = -*utf8;
    return 1;
}
