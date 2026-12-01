char *
FUN_00101100(
    FUN_00101100_args *args,
    size_t args_size)
{
    char *arg0;
    char *arg1;
    int paren_depth;

    if (args_size < 2) {
        return "";
    }

    arg0 = args[0];
    arg1 = args[1];

    paren_depth = 0;
    while (*arg0 != '\0') {
        if (*arg0 == '(') {
            paren_depth++;
        } else if (paren_depth == 0) {
            break;
        } else {
            paren_depth--;
        }
        arg0++;
    }

    if (paren_depth != 0) {
        return "";
    }

    paren_depth = 0;
    while (*arg1 != '\0') {
        if (*arg1 == '(') {
            paren_depth++;
        } else if (paren_depth == 0) {
            break;
        } else {
            paren_depth--;
        }
        arg1++;
    }

    if (paren_depth != 0) {
        return "";
    }

    return "1";
}
