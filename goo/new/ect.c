
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "proje.c"

#define MAX_ITEMS 50 // الحد الأقصى لعدد الأصناف في الفاتورة

int main(void)
{
    // مصفوفات لتخزين بيانات الفاتورة
    char *items[MAX_ITEMS];
    int quantities[MAX_ITEMS];
    float prices[MAX_ITEMS];

    int count = 0;
    float subtotal = 0.0;

    printf("=== Restaurant Order System ===\n");
    printf("Type 'q' as item name to finish and print receipt.\n\n");

    // حلقة إدخال الأطباق والمشروبات
    while (count < MAX_ITEMS)
    {
        char *name = get_string("Enter dish or drink name (or 'q' to finish): ");
        if (name == NULL)
        {
            break;
        }

        // التحقق من زر الإنهاء (حرف q)
        if (strcmp(name, "q") == 0 || strcmp(name, "Q") == 0)
        {
            free(name);
            break;
        }

        int qty = get_int("Enter quantity: ");
        float price = get_float("Enter unit price (EP): ");

        // تخزين البيانات في المصفوفات
        items[count] = name;
        quantities[count] = qty;
        prices[count] = price;

        // إضافة تكلفة الصنف إلى المجموع الفرعي
        subtotal += (qty * price);
        count++;

        printf("--- Item added! ---\n\n");
    }

    // حساب الضريبة والإجمالي النهائي
    float tax = subtotal * 0.15;
    float grand_total = subtotal + tax;

    // طباعة الفاتورة بالشكل الكلاسيكي مع عمود سعر الوحدة
    printf("\n==================================================\n");
    printf("                RESTAURANT RECEIPT                \n");
    printf("==================================================\n");
    printf("%-16s %-6s %-12s %-10s\n", "Item", "Qty", "Price", "Total");
    printf("--------------------------------------------------\n");

    for (int i = 0; i < count; i++)
    {
        float item_total = quantities[i] * prices[i];
        printf("%-16s %-5d X %-9.2f EP %.2f EP\n", items[i], quantities[i], prices[i], item_total);

        // تحرير الذاكرة المحجوزة لاسم الصنف
        free(items[i]);
    }

    printf("--------------------------------------------------\n");
    printf("Total items: %d\n", count);
    printf("Subtotal   : %.2f EP\n", subtotal);
    printf("Tax (15%%)  : %.2f EP\n", tax);
    printf("--------------------------------------------------\n");
    printf("Total      : %.2f EP\n", grand_total);
    printf("==================================================\n");

    return 0;
}
