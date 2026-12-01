void _match_string(parser_t *parser, char *string) {
  static file_t *file = current_file;
  int i = 0;
  int j = 0;
  while (string[i] != '\0') {
    parser->current_char = getc(file->fp);
    if (parser->current_char != string[i]) {
      parser->current_pos++;
      if (string[i] != '\0') return;
    }
    i++;
    parser->current_pos++;
    j++;
  }
  parser->last_pos = parser->current_pos - j;
}
