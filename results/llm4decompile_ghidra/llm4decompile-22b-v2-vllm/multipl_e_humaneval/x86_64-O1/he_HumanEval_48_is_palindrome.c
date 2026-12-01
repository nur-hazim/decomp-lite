bool
FUN_00101119(const char *FUN_00101119_00101119)
{
    size_t FUN_00101119_00101119_len = 0;
    size_t i = 0;
    size_t j = 0;

    if (FUN_00101119_00101119 == NULL) {
        return false;
    }

    FUN_00101119_00101119_len = strlen(FUN_00101119_00101119);

    if (FUN_00101119_00101119_len == 0) {
        return true;
    }

    for (i = 0, j = FUN_00101119_00101119_len - 1; i < (FUN_00101119_00101119_len / 2); i++, j--) {
        if (FUN_00101119_00101119[i] != FUN_00101119_00101119[j]) {
            return false;
        }
    }

    return true;
}
