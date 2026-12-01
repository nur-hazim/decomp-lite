struct sList *func0(char *str) {
    struct sList *head = NULL;
    struct sList *tail = NULL;
    size_t len = strlen(str);
    size_t i = 0;
    int brackets = 0;
    size_t sublen = 0;
    char *substr = NULL;
    char *tmp = NULL;

    while (i < len) {
        if (str[i]!='') {
            tmp = (char *)realloc(substr, sublen + 1);
            if (tmp == NULL) {
                free(substr);
                substr = NULL;
                sublen = 0;
                break;
            }
            substr = tmp;
            substr[sublen++] = str[i];
            if (str[i] == '(')
                brackets++;
            if (str[i] == ')')
                brackets--;
            if (brackets == 0 && sublen!= 0) {
                substr[sublen] = '\0';
                tmp = (char *)malloc(sublen + 1);
                if (tmp == NULL) {
                    free(substr);
                    substr = NULL;
                    sublen = 0;
                    break;
                }
                strcpy(tmp, substr);
                head = insert_slist(head, tail, tmp);
                tail = head;
                sublen = 0;
            }
        }
        i++;
    }
    free(substr);
    return head;
}
