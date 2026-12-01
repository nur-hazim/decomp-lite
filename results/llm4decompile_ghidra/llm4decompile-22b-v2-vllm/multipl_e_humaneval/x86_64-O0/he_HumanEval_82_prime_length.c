int is_prime(const char *number){
    size_t num;
    size_t i;

    if(number == NULL){
        return 0;
    }

    num = strlen(number);

    if(num < 2){
        return 0;
    }

    if(num == 2){
        return 1;
    }

    if(num % 2 == 0){
        return 0;
    }

    for(i = 3; i * i <= num; i += 2){
        if(num % i == 0){
            return 0;
        }
    }

    return 1;
}
