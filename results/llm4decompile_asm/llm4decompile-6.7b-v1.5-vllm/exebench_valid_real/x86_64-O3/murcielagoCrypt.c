void
sanitize_name(char *name)
{
    char *from = "\\/:*?\"<>|";
    char *to = "_________";
    int i;

    for (i = 0; name[i]; i++) {
        int j;
        for (j = 0; from[j]; j++) {
            if (name[i] == from[j]) {
                name[i] = to[j];
                break;
            }
        }
    }
}
