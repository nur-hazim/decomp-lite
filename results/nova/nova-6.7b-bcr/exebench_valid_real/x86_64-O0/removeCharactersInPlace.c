void func0(char *Napis, char *Blok) {
    char *wsk;
    char *wsk2;
    bool czy;

    wsk = Napis;

    while (*Napis) {
        czy = false;
        wsk2 = Blok;

        while (*wsk2) {
            if (*Napis == *wsk2) {
                czy = true;
            }
            wsk2++;
        }

        if (czy == false) {
            *wsk = *Napis;
            wsk++;
        }
        Napis++;
    }
    *wsk = '\0';
}
