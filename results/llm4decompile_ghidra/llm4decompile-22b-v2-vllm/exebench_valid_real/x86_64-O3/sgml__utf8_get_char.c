char *
utf8_decode(char *utf8, int *ucp)
{
    int c, d;

    c = *utf8++;
    if ((c & 0xe0) == 0xc0) {
 d = c & 0x1f;
 if ((*utf8 & 0xc0) != 0x80)
     goto invalid_sequence;
 d = (d << 6) | (*utf8++ & 0x3f);
    } else if ((c & 0xf0) == 0xe0) {
 d = c & 0x0f;
 if ((*utf8 & 0xc0) != 0x80 || (*++utf8 & 0xc0) != 0x80)
     goto invalid_sequence;
 d = (d << 12) | ((*utf8++ & 0x3f) << 6);
 d |= (*utf8++ & 0x3f);
    } else if ((c & 0xf8) == 0xf0) {
 d = c & 0x07;
 if ((*utf8 & 0xc0) != 0x80 || (*++utf8 & 0xc0) != 0x80
     || (*++utf8 & 0xc0) != 0x80)
     goto invalid_sequence;
 d = (d << 18) | ((*utf8++ & 0x3f) << 12);
 d |= (*utf8++ & 0x3f) << 6;
 d |= (*utf8++ & 0x3f);
    } else if ((c & 0xfc) == 0xf8) {
 d = c & 0x03;
 if ((*utf8 & 0xc0) != 0x80 || (*++utf8 & 0xc0) != 0x80
     || (*++utf8 & 0xc0) != 0x80 || (*++utf8 & 0xc0) != 0x80)
     goto invalid_sequence;
 d = (d << 24) | ((*utf8++ & 0x3f) << 18);
 d |= (*utf8++ & 0x3f) << 12;
 d |= (*utf8++ & 0x3f) << 6;
 d |= (*utf8++ & 0x3f);
    } else if ((c & 0xfe) == 0xfc) {
 d = c & 0x01;
 if ((*utf8 & 0xc0) != 0x80 || (*++utf8 & 0xc0) != 0x80
     || (*++utf8 & 0xc0) != 0x80 || (*++utf8 & 0xc0) != 0x80
     || (*++utf8 & 0xc0) != 0x80)
     goto invalid_sequence;
 d = (d << 30) | ((*utf8++ & 0x3f) << 24);
 d |= (*utf8++ & 0x3f) << 18;
 d |= (*utf8++ & 0x3f) << 12;
 d |= (*utf8++ & 0x3f) << 6;
 d |= (*utf8++ & 0x3f);
    } else {
invalid_sequence:
 d = c;
    }
    *ucp = d;
    return utf8;
}
