#include <stdio.h>
#include <locale.h>
#include "functions.h"

int main()
{
    setlocale(LC_CTYPE, "Russian");

    FILE *fintxt, *finbin, *foutbin, *out;
    int god = 2026;
    int kA;
    bool fl;

    fintxt = fopen("6.1in.txt", "r");
    finbin = fopen("6.1in.bin", "w+b");
    foutbin = fopen("6.1out.bin", "w+b");
    out = fopen("6.1out.txt", "w");

    if (fintxt && finbin && foutbin && out)
    {
        TxtVBin(fintxt, finbin);
        fclose(fintxt);

        fprintf(out, "Список студентов:\n");
        VivodBin(finbin, out);

        fl = ExistYoung(finbin, god);

        if (fl == true)
        {
            NewBin(finbin, foutbin, god);

            kA = CountYoung(finbin, god);
            fprintf(out, "\nКоличество студентов моложе 16 лет: %i\n", kA);

            fprintf(out, "Данные о студентах моложе 16 лет:\n");
            VivodBin(foutbin, out);
        }
        else
        {
            fprintf(out, "\nСтудентов моложе 16 лет нет\n");
        }

        fclose(finbin);
        fclose(foutbin);
        fclose(out);
    }
    else
    {
        printf("Ошибка: не удалось открыть файлы\n");
    }

    return 0;
}