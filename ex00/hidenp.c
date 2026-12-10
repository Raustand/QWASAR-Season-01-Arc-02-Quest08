int hidenp(char* param_1, char* param_2)
{
    int i;
    int j;

    if (!param_1 || !param_2)
    {
        return (0);
    }
    i = 0;
    j = 0;
    while (param_1[i] != '\0' && param_2[j] != '\0')
    {
        if (param_1[i] == param_2[j])
        {
            i++;
        }
        j++;
    }
    if (param_1[i] == '\0')
    {
        return (1);
    }
    return (0);
}