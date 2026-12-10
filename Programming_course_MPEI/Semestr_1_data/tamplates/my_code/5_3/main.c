#include <stdio.h>
#include "function.h"

int main()
{
    int **A;
    int mA, nA;
    int i;
    int s;
    bool fSym, fEven;

    FILE *fp = fopen("1.txt", "r");
    FILE *out = fopen("output.txt", "w");

    fscanf(fp, "%i %i", &mA, &nA);

    if (mA != nA)
    {
        fprintf(out, "Not square\n");
        fclose(fp);
    }
    else
    {
        VvodMatr(&A, mA, nA, fp);

        fclose(fp);

        fSym = IsSymmetric(A, mA);

        if (fSym == false)
        {
            fprintf(out, "Not symmetric\n");
        }
        else
        {
            ZeroAbove(A, mA);

            VivodMatr(A, mA, nA, out);

            fEven = ExistEvenBelow(A, mA);
            s = SumEvenBelow(A, mA);

            VivodResult(s, fEven, out);
        }

        for (i = 0; i < mA; i++)
            free(A[i]);

        free(A);
        A = 0;
    }

    fclose(out);

    return 0;
}