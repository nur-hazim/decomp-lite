struct Token *func0(char *s) {
    struct Token *tokens = NULL;
    int i = 0;
    while (s[i]!= '\0') {
        struct Token *token = func0_token(s + i);
        if (token!= NULL) {
            tokens = realloc(tokens, (i + 1) * sizeof(struct Token));
            tokens[i] = *token;
            i++;
        } else {
            break;
        }
    }
    tokens = realloc(tokens, (i + 1) * sizeof(struct Token));
    tokens[i].type = EOF;
    tokens[i].text = NULL;
    tokens[i].value = NULL;
    tokens[i].left = NULL;
    tokens[i].right = NULL;
    tokens[i].parent = NULL;
    return tokens;
}
