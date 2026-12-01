void _match_string(parser_t *parser, char *string) {
  static file_t *file = g_file;
  int i = 0;
  int j = 0;
  while (string[i] != '\0') {
    parser->current_char = getc(file->fp);
    if (parser->current_char != string[i]) {
      parser->current_pos++;
      break;
    }
    j++;
    parser->current_pos++;
    i++;
  }
  if (string[i] == '\0') {
    parser->last_match_pos = parser->current_pos - j;
  }
}
