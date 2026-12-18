#include <stdio.h>
int main()
{
    FILE* fp;
    char str1[]="hai SVECW !",str2[20];
    fp = fopen("f1.txt", "w+");
    if (fp == NULL) {
        fprintf(stderr, "\nfile creation error\n");
        return -1;
    }
    fputs(str1,fp);
    rewind(fp);
    fgets(str2,20,fp);
    printf("str2=%s",str2);
    fclose(fp);
    return 0;
}