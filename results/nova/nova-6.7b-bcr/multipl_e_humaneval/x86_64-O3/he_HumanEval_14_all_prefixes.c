static char **func0(char *str, char *(*parser)(char *)) {
	char **result;
	char *tmp;
	char *str_save;
	size_t count;
	size_t i;

	if (str == NULL) {
		return NULL;
	}

	count = strlen(str);
	result = (char **)malloc(sizeof(char *) * (count + 1));
	if (result == NULL) {
		return NULL;
	}

	str_save = str;
	i = 0;
	while (1) {
		tmp = parser(str);
		if (tmp == NULL) {
			break;
		}
		result[i] = (char *)malloc(sizeof(char) * (strlen(tmp) + 1));
		strcpy(result[i], tmp);
		result[i][strlen(tmp)] = '\0';
		i++;
		if (tmp == str_save) {
			break;
		}
	}
	result[i] = NULL;

	return result;
}
