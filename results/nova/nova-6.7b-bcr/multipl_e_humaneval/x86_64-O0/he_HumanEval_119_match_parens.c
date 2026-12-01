char *func0(struct s_node *c) {
    assert(c);
    if (c->c)
        return "$";
    while (1) {
        int i = 0, j = 0;
        while (c->s[i] && c->s[i]!= '(') {
            if (c->s[i] == '(')
                i++;
            else
                i--;
            if (i < 0) {
                i = 0;
                break;
            }
        }
        if (!c->s[i])
            return "$";
        while (c->s[j] && c->s[j]!= ')') {
            if (c->s[j] == '(')
                j++;
            else
                j--;
            if (j < 0) {
                j = 0;
                break;
            }
        }
        if (!c->s[j] || j == 0)
            return "$";
        j++;
        while (c->s[j] && c->s[j]!= '(') {
            if (c->s[j] == '(')
                j++;
            else
                j--;
            if (j < 0) {
                j = 0;
                break;
            }
        }
        if (!c->s[j])
            return "$";
        j++;
        c = c->s[j]? c->s[j] : c;
    }
}
