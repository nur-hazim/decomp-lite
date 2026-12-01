struct s_t_list *func0(char *str) {
    char *p = str;
    char *q;
    struct s_t_list *head = NULL;
    struct s_t_list *tail = NULL;
    int depth = 0;
    while ((q = strsep(&p, " "))!= NULL) {
        if (q[0] == '\0')
            continue;
        if (q[0] == '(') {
            depth++;
            continue;
        }
        if (q[0] == ')') {
            depth--;
            continue;
        }
        if (depth == 0 && q[0]!= '\0') {
            struct s_t_list *node = (struct s_t_list *)malloc(sizeof(struct s_t_list));
            node->str = q;
            if (head == NULL) {
                head = node;
                tail = node;
            } else {
                tail->next = node;
                tail = node;
            }
        }
    }
    return head;
}
