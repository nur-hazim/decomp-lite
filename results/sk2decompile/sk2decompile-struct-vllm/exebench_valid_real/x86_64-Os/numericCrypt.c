void _fix_filename(char *filename) {
  int i, j;
  char bad[] = "\\/:*?\"<>|";
  char good[] = "_________";
  for (i = 0; filename[i]; i++) {
    for (j = 0; bad[j]; j++) {
      if (filename[i] == bad[j]) {
        filename[i] = good[j];
        break;
      }
    }
  }
}
