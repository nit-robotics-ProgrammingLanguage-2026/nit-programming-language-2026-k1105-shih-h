#include <stdio.h>
#include <string.h>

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
    FILE *fp = fopen(fname, "r");
    if (fp == NULL)
    {
        printf("NG\n");
        return 0;
    }

    struct data current;
    int has_record = 0;
    int best_total = 0;
    char best_name[99];
    best_name[0] = '\0';

    while (fscanf(fp, "%d %98s %d %d", &current.no, current.name, &current.e, &current.m) == 4)
    {
        int total = current.e + current.m;
        if (!has_record || total > best_total)
        {
            has_record = 1;
            best_total = total;
            strncpy(best_name, current.name, sizeof(best_name) - 1);
            best_name[sizeof(best_name) - 1] = '\0';
        }
    }

    fclose(fp);

    if (!has_record)
    {
        printf("EMPTY\n");
        return 0;
    }

    printf("%s %d\n", best_name, best_total);
    return 0;
}