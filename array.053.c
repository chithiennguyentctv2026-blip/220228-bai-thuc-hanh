#include <stdio.h>
#define MAX 3
float tinhTBCSoLe(int a[][MAX], int m, int n)
{
    int i = 0;
    int tong = 0;
    int dem = 0;

    while(i <= m - 1)
    {
        int j = 0;
        while(j <= n - 1)
        {
            if(a[i][j] % 2 != 0)
            {
                tong += a[i][j];
                dem++;
            }
            j++;
        }
        i++;
    }

    if(dem == 0)
    {
        return 0;
    }

    return (float)tong / dem;
}
int main()
{
    int a[MAX][MAX] = {{1,2,3},{8,5,2},{9,8,1}};
    int m = 3, n = 3;

    float kq;

    kq = tinhTBCSoLe(a, m, n);

    printf("Trung binh cong cac so le = %.2f", kq);

    return 0;
}
