#include <stdio.h>
#include <stdlib.h>
#include "functions.h"

int main()
{
    int **A;
    int n, m, d;
    int k;

    FILE *fp = fopen("1.txt", "r");
    FILE *out = fopen("output.txt", "w");

    fscanf(fp,"%i %i %i",&n,&m,&d);

    VvodMatrix(&A, n, m, fp);

    fclose(fp);

    k = FindRow(A, n, m, d);

    if (k==0){
        fprintf(out,"None");
    }
    else{
        fprintf(out,"row: %i\n",k);
    }

    FreeMemoryMatrix(&A, n);

    fclose(out);

    return 0;
}