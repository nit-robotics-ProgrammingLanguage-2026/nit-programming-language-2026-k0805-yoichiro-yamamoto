#include <stdio.h>

void divmod(int *g_x, int *g_y);

int main(void)
{
    int g_x = 0;
    int g_y = 0;
    scanf("%d %d", &g_x, &g_y);
    if (g_x <= 0 || g_y <= 0)
    {
        printf("NG");
        return 0;
    }
    divmod(&g_x, &g_y);
    printf("%d,%d", g_x, g_y);
    return 0;
}

void divmod(int *g_x, int *g_y)
{
    int g_quotient;
    int g_remainder;
    g_quotient = *g_x / *g_y;
    g_remainder = *g_x % *g_y;
    *g_x = g_quotient;
    *g_y = g_remainder;
}
