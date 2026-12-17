#include "gauss.h"




int eliminate(Matrix *mat, Matrix *b)
{



	int n = mat->r;
	double **A = mat->data;
	double **B = b->data;
	int i, j, k;
	double m;

	for (k = 0; k < n - 1; k++)
	{
		if (A[k][k] == 0)
			return 1;
		for (i = k + 1; i < n; i++)
		{
			m = A[i][k] / A[k][k];
			for (j = k; j < n; j++)
				A[i][j] -= m * A[k][j];
			B[i][0] -= m * B[k][0];
		}
	}

	if (A[n - 1][n - 1] == 0)
		return 1;

	return 0;
}
