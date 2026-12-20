#include <stdio.h>
#include <stdlib.h>
#include "art.c" // تأكد أن هذا الاسم يطابق اسم الملف الثاني لديك

int main(void) // الأفضل استخدام int main(void) بدلاً من void main()
{
    char *name = get_string("Enter your name: ");
    int age = get_int("Enter age: "); // تم تغيير النوع من char* إلى int

    if (name != NULL)
    {
        printf("Hello, %s Your age is : %i\n", name, age);
        free(name);
    }

    return 0;
}
