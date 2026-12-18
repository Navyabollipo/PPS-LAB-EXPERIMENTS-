#include<stdio.h>
int main(int argc, char *argv[]) {
    FILE *fp1,*fp2,*fp3;
    char ch;
    fp1 = fopen(argv[1], "w+");
    if (fp1 == NULL) {
        printf("cannot open file 1");
        return -1;
    }
    fprintf(fp1,"hai seenu\n");// writing text to file1
    rewind(fp1);
    fp2 = fopen(argv[2], "w+");
    if (fp2 == NULL) {
        printf("cannot open file 2");
        return -1;
    }
    fprintf(fp2,"how are you?");// writing text to file2
    rewind(fp2);
    fp3 = fopen(argv[3],"w+");
    if (fp3 == NULL) {
        printf("cannot open file 3");
        return -1;
    }
    while ((ch=fgetc(fp1)) != EOF)
        fputc(ch,fp3); // copying f1.txt to f3.txt
    while ((ch=fgetc(fp2)) != EOF)
        fputc(ch,fp3); // copying f2.txt to f3.txt
    rewind(fp3);
    printf("f1.txt and f2.txt successfully merged in to f3.txt");
    printf("\ncontents of f3.txt :\n");
    while ((ch=fgetc(fp3)) != EOF)
        putchar(ch);
    fclose(fp1);
    fclose(fp2);
    fclose(fp3);
    return(0);
}