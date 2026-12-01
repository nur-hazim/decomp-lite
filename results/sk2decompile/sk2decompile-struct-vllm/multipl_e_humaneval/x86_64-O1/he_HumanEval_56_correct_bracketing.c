bool _is_valid_xml(const char *xml) {
  int level = 0;
  int i;
  if (xml == NULL) return true;
  for (i = 0; xml[i] != '\0'; i++) {
    if (xml[i] == '<')
      level++;
    else if (xml[i] == '>') {
      level--;
      if (level < 0) return false;
    }
  }
  return level == 0;
}
