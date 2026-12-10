#ifndef FUNCTION_H
#define FUNCTION_H

#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

void VvodMatr(int ***A, int m, int n, FILE *fp)
{
    *A = (int**)malloc(m * sizeof(int*));

    for (int i = 0; i < m; i++)
    {
        (*A)[i] = (int*)malloc(n * sizeof(int));

        for (int j = 0; j < n; j++)
        {
            fscanf(fp, "%i", &(*A)[i][j]);
        }
    }
    return;
}

void VivodMatr(int **A, int m, int n, FILE *out)
{
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            fprintf(out, "%i ", A[i][j]);
        }
        fprintf(out, "\n");
    }
    return;
}

bool IsSymmetric(int **A, int n)
{
    int i = 0;
    int j;
    bool fl = true;

    while (i < n && fl == true)
    {
        j = 0;

        while (j < i && fl == true)
        {
            if (A[i][j] != A[j][i])
                fl = false;

            j++;
        }

        i++;
    }

    return fl;
}

void ZeroAbove(int **A, int n)
{
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            A[i][j] = 0;

    return;
}

bool ExistEvenBelow(int **A, int n)
{
    int i = 1;
    int j;
    bool fl = false;

    while (i < n && fl == false)
    {
        j = 0;

        while (j < i && fl == false)
        {
            if (A[i][j] % 2 == 0)
                fl = true;

            j++;
        }

        i++;
    }

    return fl;
}

int SumEvenBelow(int **A, int n)
{
    int s = 0;

    for (int i = 1; i < n; i++)
        for (int j = 0; j < i; j++)
            if (A[i][j] % 2 == 0)
                s += A[i][j];

    return s;
}

void VivodResult(int x, bool flag, FILE *out)
{
    if (flag == true)
        fprintf(out, "%i\n", x);
    else
        fprintf(out, "Anomaly\n");

    return;
}

#endif