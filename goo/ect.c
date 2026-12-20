#include <stdio.h>
#include <stdlib.h>
#include "proje.c"

void main()
{
    // استدعاء الدالة وحفظ النص المرتجع في متغير
    char *name = get_string("Enter your name: ");
    char *age = get_int("Enter age: ");

    // طباعة الاسم الذي أدخله المستخدم
    if (name != NULL)
    {
        printf("Hello, %s\n %i", name, age);

        // تحرير الذاكرة المحجوزة بعد الانتهاء (ممارسة برمجية جيدة)
        free(name);
    }
}
