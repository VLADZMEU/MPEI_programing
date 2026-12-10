#ifndef FUNCTION_H
#define FUNCTION_H

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

typedef struct
{
    int group;
    char surname[40];
    char name[26];
    char fathername[40];
    int year;
    int gender;
    int phys;
    int math;
    int inf;
    int stipendiya;
} student;

void TxtVBin(FILE *fintxt, FILE *finbin)
{
    student stud;

    while (fscanf(fintxt, "%i %s %s %s %i %i %i %i %i %i",
                  &stud.group, stud.surname, stud.name, stud.fathername,
                  &stud.year, &stud.gender, &stud.phys, &stud.math,
                  &stud.inf, &stud.stipendiya) == 10)
    {
        fwrite(&stud, sizeof(student), 1, finbin);
    }

    return;
}

bool ExistYoung(FILE *finbin, int god)
{
    student stud;
    bool fl = false;

    fseek(finbin, 0, SEEK_SET);

    while (fl == false && fread(&stud, sizeof(student), 1, finbin) == 1)
    {
        if (god - stud.year < 16)
            fl = true;
    }

    return fl;
}

void NewBin(FILE *finbin, FILE *foutbin, int god)
{
    student stud;

    fseek(finbin, 0, SEEK_SET);

    while (fread(&stud, sizeof(student), 1, finbin) == 1)
    {
        if (god - stud.year < 16)
            fwrite(&stud, sizeof(student), 1, foutbin);
    }

    return;
}

int CountYoung(FILE *finbin, int god)
{
    student stud;
    int k = 0;

    fseek(finbin, 0, SEEK_SET);

    while (fread(&stud, sizeof(student), 1, finbin) == 1)
    {
        if (god - stud.year < 16)
            k++;
    }

    return k;
}

void VivodBin(FILE *finbin, FILE *out)
{
    student stud;

    fseek(finbin, 0, SEEK_SET);

    while (fread(&stud, sizeof(student), 1, finbin) == 1)
    {
        fprintf(out, "%i %s %s %s %i %i %i %i %i %i\n",
                stud.group, stud.surname, stud.name, stud.fathername,
                stud.year, stud.gender, stud.phys, stud.math,
                stud.inf, stud.stipendiya);
    }

    return;
}

#endif