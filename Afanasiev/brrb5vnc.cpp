//попытка написать бинарный поиск для отсортированного массива
#include"stdio.h"

//int main() {
//	int zadan = 1;
//	int lev;
//	int prav;
//	int bm = (lev + prav)\\2;
//	while (flag == 1)
//		if (A[bm] == zadan) { printf("%d", bm); }
//
//	if (bm)
//
//}


//#include"stdio.h"
//int main()
//{
//    int m = 0;
//    int flag = 0;
//    int n = 0;
//    int z = 0;
//    int k;
//    int razmmas = 7;
//    int A[] = { 2,0,-1,1,3,5,6 };
//    for (n = 0; n < razmmas; n++)
//    {
//        if ((1 < A[n]) && (A[n] < 5)) { flag = flag + 1; }
//    }
//    int b = razmmas - flag;
//    int C[10];
//    int i = 0;
//    for (i = 0; i < razmmas;i++)
//    {
//        k = (1 < A[i]) && (A[i] < 5);
//        if (!k) {
//            C[z] = A[i];
//            z = z + 1;
//        }
//    }
//    for (m=0; m < b;m++)
//    {
//        printf("%d ", C[m]);
//    }
//
//
//}
//
//#include <stdio.h>
//int main()
//{
//	int z = 1;
//	int i = 1;
//	int n = 3;
//	int m = 3;
//	int b = 0;
//	int a[3][3] = { {1, 2,3 }, {4, 5,6 }, { 7, 8,9 } };
//	for (z = 1;z < m + 1;z++)
//	{
//		for (i = 1;i < n + 1; i++)
//		{
//			b = a[i][z] + b;
//			b = (b / m) + b;
//		}
//		for (i = 1;i < n + 1;i++)
//		{
//			a[i][z] = a[i][z] - b;
//		}
//
//	}
//
//	for (z = 1;z < m + 1;z++)
//	{
//		for (i = 1;i < n + 1; i++)
//		{
//			printf("%d", a[i][z]);
//		}
//	}
//}




//#include"stdio.h"
//void swap(int A[] , int i)
//{
//	int t = 0;
//	t = A[i + 1];
//	A[i + 1] = A[i];
//	A[i] = t;
//}
//
//
//
//
//
//// попытка написать пузырек
//#include"stdio.h"
//int main()
//
//{
//	int z = 0;
//	int razA = 7;
//	int flag;
//	int i = 0;
//	int x = 10;
//	int A[7] = { 1, 2, 4, 3, 10, 6, 5 };//{5, 3, 4 , 7 ,1 , 8, 2};
//	for (int k = 0; k < razA; k++)
//	{
//		flag = 0;
//		for (i = 1; i < razA - k ; i++)
//		{
//			 
//			if (A[i - 1] > A[i])
//			{
//				swap(A, i-1);
//				flag = flag + 1;
//			}
//		}
//		if (!flag) {
//			printf("k=%d\n", k);
//			break;
//		}
//	}
//	for (z = 0; z < razA; z++)
//	{
//		printf("   %d ", A[z]);
//	}
//}

//
////Массив обьединение без повторений
//#include"stdio.h"
//int main()
//{
//    int razA = 3;
//    int razB = 3;
//    int A[3] = { 2,5,8 };
//    int B[3] = { 8,5,7 };
//    int i = 0;
//    int flag = 0;
//    int z = 0;
//    int p = 0;
//    int n = razA;
//    int m = 0;
//    //1. вычисляем память
//    for (i = 0; i < razA;i++)
//    {
//        for (z = 0; z < razB;z++)
//        {
//            if (A[i] == B[z]) { flag = flag + 1; break; }
//        }
//    }
//    int razC = razA + razB - flag;
//    int C[4];
//    //2. теперь по элементам
//    for (i = 0; i < razA; i++)
//    {
//        C[i] = A[i];
//    }
//
//    for (z = 0; z < razB;z++)
//    {
//        p = 0;
//        for (i = 0; i < razA; i++)
//        {
//            if (B[z] != A[i]) { p = p + 1; }
//            if (p == razA) { C[n] = B[z]; n = n + 1; }
//        }
//    }
//
//    for (m = 0; m < razC; m++)
//    {
//        printf("%d ", C[m]);
//    }
//
//}

////Сортировка выбором
//#include"stdio.h"
//void  swapelem(int A[], int i, int u)
//{
//    int t = A[i];
//    A[i] = A[u];
//    A[u] = t;
//}
//int main()
//{
//    int A[5] = { 5,3,2,7,1 };
//    int i = 0;
//    int z = 0;
//    int n;
//    int m;
//    int razA = 5;
//    int imin;
//    for (i = 0;i < razA;i++)
//    {
//        m = A[i];
//        n = i;
//        for (n;n < razA;n++)
//        {
//            if (A[n] <= m) { m = A[n]; imin = n; }
//        }
//        swapelem(A, imin, i);
//    }
//    for (z = 0;z < razA;z++)
//    {
//        printf("%d ", A[z]);
//    }
//
//}
//


//#include "stdio.h"
//int main()
//{
//	int n = 4;
//	int m = 3;
//	int A[3][4] = {{10 99  30 11} {25 27 28 30} {49 56 78 22} };
//	int C1
//		int C2
//		int c3[];
//}

#include"stdio.h"
int main()
{
    int razA = 6;
    int val = 0;
    int t = 0;
    int ind = 0;
    int i = 0;
    int A[6] = { 5,3,2,7,1,4 };
    for (i = 1; i < razA; i++)
    {
        val = A[i];
        ind = i - 1;
        while (ind >= 0 && A[ind] > val) {   
            A[ind + 1] = A[i];
            ind = ind - 1;
        }
        A[ind] = val;

    }

    for (i = 0; i < razA; i++)
    {
        printf("%d ", A[i]);
    }
}
