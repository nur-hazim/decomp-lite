void _scanner_scan_string(token_t *token, char *string) {
  static file_t *file = current_file;
  int i = 0;
  int match = 0;
  while (string[i] != '\0') {
    token->current_char = getc(file->fp);
    if (token->current_char == string[i]) {
      match++;
    } else {
      break;
    }
    i++;
    token->column++;
  }
  token->length = token->column - match;
}
