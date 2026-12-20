#include <stdio.h>
#include <stdlib.h>

char *get_string(char *prompt)
{
    // طباعة الرسالة للمطلب (مثل: :Name)
    printf("%s", prompt);

    // حجز مساحة في الذاكرة للنص (مثلاً 100 حرف)
    char *input = malloc(100 * sizeof(char));

    if (input == NULL)
    {
        return NULL; // فشل في حجز الذاكرة
    }

    // قراءة النص من المستخدم (بما في ذلك المساحات)
    if (fgets(input, 100, stdin) != NULL)
    {
        // إزالة سطر جديد \n إذا وجد في نهاية النص
        for (int i = 0; input[i] != '\0'; i++)
        {
            if (input[i] == '\n')
            {
                input[i] = '\0';
                break;
            }
        }
    }

    return input; // إرجاع النص المدخل
}

int get_int(const char *prompt)
{
    char input =get_string(prompt);
    if(input == NULL)
    {
        return 0;
    }
        int value = atoi(input);
        free(input);
        return value;
}