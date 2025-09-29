
/*
A->B || B->A
A->C || C->A
B->C || C->B
*/

#include <iostream>

using namespace std;

// int Turn(int A[], int B[], int C[], int n)
// {
// 	int x = n;
// }

int main()
{

	int n = 3;
	cout << "Cate placi trebuie mutate?\n";
	cin >> n;
	int count = 0;

	int A[n] = {0}, B[n] = {0}, C[n] = {0};

	for (int i = 0; i < n; i++)
	{
		A[i] = n - i;
	}

	for (int i = n - 1; i >= 0; i--)
	{
		cout << A[i] << "	" << B[i] << "	" << C[i] << "\n";
	}
	int a = 0;
	int b = 0;
	int c = 0;
	bool won = false;
	while (won == false)
	{
		for (a = n - 1; a >= 0; a--)
		{
			if (A[a] != 0)
			{
				break;
			}
		}
		for (b = n - 1; b >= 0; b--)
		{
			if (B[n - 1] == 1)
			{
				goto win;
			}
			if (B[b] != 0)
			{
				break;
			}
			else
				continue;
		}
		for (c = n - 1; c >= 0; c--)
		{
			if (C[n - 1] == 1)
			{
				goto win;
			}
			if (C[c] != 0)
			{
				break;
			}
			else
				continue;
		}

		if (A[a] < B[b] || B[b] == 0)
		{
			B[b + 1] = A[a];
			A[a] = 0;
			a--;
			b++;
			count++;
			cout << count << ". Am mutat de pe A pe B\n";
			for (int i = n - 1; i >= 0; i--)

			{
				cout << A[i] << "	" << B[i] << "	" << C[i] << "\n";
			}
		}
		else if (B[b] < A[a] || A[a] == 0)
		{
			A[a + 1] = B[b];
			B[b] = 0;
			b--;
			a++;
			count++;
			cout << count << ". Am mutat de pe B pe C\n";
			for (int i = n - 1; i >= 0; i--)
			{
				cout << A[i] << "	" << B[i] << "	" << C[i] << "\n";
			}
		}

		if (B[n - 1] == 1)
		{
			goto win;
		}

		if (A[a] < C[c] || C[c] == 0)
		{
			C[c + 1] = A[a];
			A[a] = 0;
			count++;
			a--;
			c++;
			cout << count << ". Am mutat de pe A pe C\n";
			for (int i = n - 1; i >= 0; i--)
			{
				cout << A[i] << "	" << B[i] << "	" << C[i] << "\n";
			}
		}
		else if (C[c] < A[a] || A[a] == 0)
		{
			A[a + 1] = C[c];
			C[c] = 0;
			count++;
			c--;
			a++;
			cout << count << ". Am mutat de pe C pe A\n";
			for (int i = n - 1; i >= 0; i--)
			{
				cout << A[i] << "	" << B[i] << "	" << C[i] << "\n";
			}
		}

		if (C[n - 1] == 1)
		{
			goto win;
		}

		if (B[b] < C[c] || C[c] == 0)
		{
			C[c + 1] = B[b];
			B[b] = 0;
			count++;
			b--;
			c++;
			cout << count << ". Am mutat de pe B pe C\n";
			for (int i = n - 1; i >= 0; i--)
			{
				cout << A[i] << "	" << B[i] << "	" << C[i] << "\n";
			}
		}
		else if (C[c] < B[b] || B[b] == 0)
		{
			B[b + 1] = C[c];
			C[c] = 0;
			c--;
			b++;
			count++;
			cout << count << ". Am mutat de pe C pe B\n";
			for (int i = n - 1; i >= 0; i--)
			{
				cout << A[i] << "	" << B[i] << "	" << C[i] << "\n";
			}
		}
	}
win:

	cout << "Am executat " << count << " mutari\n";
	return 0;
}
