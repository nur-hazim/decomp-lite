void _get_string(lexical *lexer, char *string) {
  int i = 0;
  while (string[i] != '\0') {
    lexer->character = getchar();
    if (lexer->character == string[i]) {
      i++;
    } else {
    }
    lexer->contador++;
  }
  if (string[i] == '\0') {
    lexer->longitud = lexer->contador - i;
  }
}
