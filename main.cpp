#include <stdio.h>
#include <math.h>
#define N 7
#define M 8
void vvod(float x[], int n, char name);
void func(float x[], int n, double f1(double), double f2(double), double f3(double), float* s1, float* pr1, float* s2);
int main(void) \\ main function
{
	float a[N], b[M], A, B, C, D, E, F, s, znam, mu;
	vvod(a, N, 'a');
	vvod(b, M, 'b');
	func(b, M, tan, cos, sin, &D, &E, &F);
	znam = D * sin(E) + F;
	if (znam)
	{
		func(a, N, sin, sin, cos, &A, &B, &C);
		mu = (A * tan(B) + C) / znam;
		printf("mu = %.6f\n", mu);
	}
	else
	{
		puts("Division by zero");
	}
}
void vvod(float x[], int n, char name) \\ input function
{
	for (int i = 0; i < n; ++i)
	{
		printf("Enter %c[%d] = ", name, i);
		while (scanf_s("%f", &x[i]) != 1)
		{
			int c;
			while ((c = getchar()) != '\n' && c != EOF) {}
			printf("Retry %c[%d] = ", name, i);
		}
	}
}
void func(float x[], int n, double f1(double), double f2(double), double f3(double), float* s1, float* pr1, float* s2) \\ additional function
{
	int i;
	float sum1 = 0.0f, sum2 = 0.0f, prp = 1.0f;
	float ss = 0.0f;
	for (i = 0; i < n; i++)
	{
		sum1 += x[i] * (float)f1(x[i]);
		prp *= x[i] * (float)f2(x[i]);
		sum2 += x[i] * (float)f3(x[i]);
		ss += x[i];
	}
	*s1 = sum1 * ss;
	*pr1 = prp;
	*s2 = sum2 * ss;
}