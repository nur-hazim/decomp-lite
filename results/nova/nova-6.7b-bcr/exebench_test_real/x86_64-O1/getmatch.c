void func0(struct lexem *lex, char *str) {
    int i = 0;
    while (*str) {
        lex->len = get_utf8_length(g_charmap->utf_chars, *str);
        if (*str == lex->value[0]) {
            i++;
            lex->count++;
        } else {
            lex->count++;
        }
        str++;
    }
    lex->count -= i;
}
