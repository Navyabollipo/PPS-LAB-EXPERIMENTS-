#include<stdio.h>
int main() {
    FILE *fp1,*fp2;
    char ch;
    fp1 = fopen("f1.txt", "w+");
    if (fp1 == NULL) {
        puts("cannot open file 1");
        return -1;
    }
    fprintf(fp1,"seenu, all the best !");// writing text to file1
    rewind(fp1);
    fp2 = fopen("f2.txt", "w+");
    if (fp2 == NULL) {
        printf("cannot open file 2");
        return -1;
    }
    while ((ch=fgetc(fp1)) != EOF)
        fputc(ch,fp2); // copying in to f2.txt
    rewind(fp2);
    printf("f1.txt successfully copied in to f2.txt");
    printf("\ncontents of f2.txt :\n");
    while ((ch=fgetc(fp2)) != EOF)
        putchar(ch);
    fclose(fp1);
    fclose(fp2);
    return(0);
}