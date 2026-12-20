#include <stdio.h>
#include <stdlib.h>

char *get_string(const char *prompt) // إضافة const لتتوافق مع النصوص الثابتة ودالة get_int
{
    printf("%s", prompt);

    char *input = malloc(100 * sizeof(char));
    if (input == NULL)
    {
        return NULL;
    }

    if (fgets(input, 100, stdin) != NULL)
    {
        for (int i = 0; input[i] != '\0'; i++)
        {
            if (input[i] == '\n')
            {
                input[i] = '\0';
                break;
            }
        }
    }

    return input;
}

int get_int(const char *prompt)
{
    char *input = get_string(prompt); // إضافة علامة النجمة (*) لأن الدالة تُرجع مؤشراً للنص
    if (input == NULL)
    {
        return 0;
    }

    int value = atoi(input);
    free(input);
    return value;
}
