void
sanitize_filename(char *filename)
{
    char *badchars = "\\/:*?\"<>|";
    char *replacements = "_________";
    int i;

    for (i = 0; filename[i]; i++) {
        int j;
        for (j = 0; badchars[j]; j++) {
            if (filename[i] == badchars[j]) {
                filename[i] = replacements[j];
                break;
            }
        }
    }
}
