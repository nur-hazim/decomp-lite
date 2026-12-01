static bool func0(const char *str) {
        int parens = 0;

        for (; str && *str; str++) {
                switch (*str) {
                case '<':
                        parens--;
                        break;
                case '>':
                        parens++;
                        break;
                }
        }

        return parens == 0;
}
