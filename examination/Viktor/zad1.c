#include <stdio.h>
// 1. Да се състави програма, която да намира сумата на простите числа в даден масив
//   (1 не се смята за просто число).
//   Примерен вход: {1, 7, 10, 15, 16, 13, 23, 30} => Изход: 43 = 7 + 13 + 23
int prime(int x)
{
    int m = 2;
    if (x == 1)
    {
        return 0;
    }
    else
    {
        while (m != x + 1)
        {
            if (x % m == 0)
            {

                return x;
            }
            else
            {
                m++;
            }
        }
    }
}
int main()
{
    int result = 0;
    int n = 10;
    int A[10] = {13, 29, 14, 63, 4, 72, 56, 7, 12, 18};
    int i = 0;
    while (i < n)
    {
        result = result + prime(A[i]);
        i++;
    }

    printf("%d", result);
}