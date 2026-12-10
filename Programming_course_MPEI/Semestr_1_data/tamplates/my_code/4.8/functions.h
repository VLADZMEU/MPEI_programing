#ifndef FUNCTION_H
#define FUNCTION_H

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

void VvodMatrix(int ***A, int n, int m, FILE *fp)
{
    *A = (int**)malloc(n * sizeof(int*));

    for (int i = 0; i < n; i++)
    {
        (*A)[i] = (int*)malloc(m * sizeof(int));

        for (int j = 0; j < m; j++)
        {
            fscanf(fp,"%i",&(*A)[i][j]);
        }
    }
    return;
}

int FindRow(int **A, int n, int m, int t)
{
    int i=0;
    int j=0;
    bool fl =true;

    while(i<n && fl)
    {
        j=0;
        while(j<m && fl)
        {
            if (A[i][j]%t!=0)
            {
                j++;
                
            }
            else
            {
                fl=false;
            }
        }
        if (!fl){
            i++;
        }
        
    }

    return i;
}


void FreeMemoryMatrix(int ***x, int n)
{
    int i;
    for (i=0; i<n; i++)
    {
        free((*x)[i]);
    }

    free(*x);
    return;
}

#endif