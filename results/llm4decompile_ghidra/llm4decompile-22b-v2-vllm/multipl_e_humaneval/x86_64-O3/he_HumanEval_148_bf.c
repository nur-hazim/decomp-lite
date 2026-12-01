struct solarSystem planetList()
{
    struct solarSystem ss;
    ss.numPlanets = 0;
    ss.planets = NULL;

    char *planetNames[8] = {"Mercury", "Venus", "Earth", "Mars", "Jupiter", "Saturn", "Uranus", "Neptune"};

    int i, j;
    int p1 = -1, p2 = -1;
    for (i = 0; i < 8; i++)
    {
        if (!strcmp(ss.startPlanet, planetNames[i]))
            p1 = i;
        if (!strcmp(ss.endPlanet, planetNames[i]))
            p2 = i;
    }

    if (p1 == -1 || p2 == -1)
        return ss;

    int min = p1 < p2 ? p1 : p2;
    int max = p1 > p2 ? p1 : p2;

    ss.numPlanets = max - min - 1;
    if (ss.numPlanets > 0)
    {
        ss.planets = (char **)malloc(ss.numPlanets * sizeof(char *));
        if (ss.planets != NULL)
        {
            j = 0;
            for (i = min + 1; i < max; i++)
                ss.planets[j++] = planetNames[i];
        }
    }

    return ss;
}
