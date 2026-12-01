size_t func0(const utf8_char_t* data)
{
    size_t len = 0;

    if (data) {
        size_t i = 0;

        do {
            utf8_char_t ch = data[i];

            if (ch >= 'A' && ch <= 'Z') {
                ch += 'a' - 'A';
            }

            if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
                ch == 'y') {
                ++len;
            }

            i += utf8_char_length(ch);
        } while (data[i]);
    }

    return len;
}
