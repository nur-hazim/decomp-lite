 float
Human_get_fitness(Human *human, float *weights)
{
    return human->strength * weights[0] + human->intelligence * weights[1];
}
