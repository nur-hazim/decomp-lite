int FUN_001010f9(uint32_t number, FUN_001010f9_result *result)
{
    result->twos = result->threes = result->fives = 0;

    if (number % 2 != 0 && number % 3 != 0 && number % 5 != 0)
        return 1;

    if (number < 2)
        return 1;

    while (number > 1 && number % 2 == 0) {
        result->twos++;
        number /= 2;
    }

    while (number > 1 && number % 3 == 0) {
        result->threes++;
        number /= 3;
    }

    while (number > 1 && number % 5 == 0) {
        result->fives++;
        number /= 5;
    }

    return number == 1 ? 0 : 1;
}
