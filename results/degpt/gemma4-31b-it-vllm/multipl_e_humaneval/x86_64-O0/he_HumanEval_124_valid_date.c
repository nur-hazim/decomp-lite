undefined8 validate_date_format(char *date_string)
{
  // Check if pointer is null or string length is not exactly 10 characters
  if (date_string == (char *)0x0 || strlen(date_string) != 10) {
    return 0;
  }

  // Validate format: digits at all positions except index 2 and 5, which must be hyphens
  for (int i = 0; i < 10; i++) {
    if ((i == 2 || i == 5)) {
      if (date_string[i] != '-') return 0;
    } else if (date_string[i] < '0' || date_string[i] > '9') {
      return 0;
    }
  }

  // Convert first two digits to integer (Month) and digits at index 3-4 to integer (Day)
  int month = (date_string[0] - '0') * 10 + (date_string[1] - '0');
  int day = (date_string[3] - '0') * 10 + (date_string[4] - '0');

  // Validate month range (1-12)
  if (month < 1 || month > 12) {
    return 0;
  }

  // Validate day range based on the month
  if (month == 1 || month == 3 || month == 5 || month == 7 || month == 8 || month == 10 || month == 12) {
    // Months with 31 days
    if (day < 1 || day > 31) return 0;
  } else if (month == 4 || month == 6 || month == 9 || month == 11) {
    // Months with 30 days
    if (day < 1 || day > 30) return 0;
  } else if (month == 2) {
    // February (simplified to max 29 days)
    if (day < 1 || day > 29) return 0;
  }

  // Return 1 if the date format and values are valid
  return 1;
}
