void func0(char *s) {
    for (int i = 0; s[i]!= '\0'; i++) {
        for (int j = 0; s_table[j].key!= '\0'; j++) {
            if (s[i] == s_table[j].key) {
                s[i] = s_table[j].val;
            }
        }
    }
}
