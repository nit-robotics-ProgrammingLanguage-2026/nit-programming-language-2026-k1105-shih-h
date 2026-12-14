#include <stdio.h>

struct data {
    int no;
    char name[99];
    int e;
    int m;
};

int main(void)
{
    char fname[128];
    if (scanf("%127s", fname) != 1) return 0;

    /* TODO: fopen で開き、全行から (e + m) が最大の学生を探して出力し、fclose で閉じる */

    return 0;
}
