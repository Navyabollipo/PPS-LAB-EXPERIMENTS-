#include<stdio.h>
int main() {
    FILE *fp;
    char ch;
    int num;
    long length;
    printf("Enter how many characters : ");
    scanf("%d", &num);
    fp = fopen("test.txt", "w+");
    if (fp == NULL) {
        printf("cannot open this file");
        return -1;
    }
    fprintf(fp,"hai seenu how are you");// writing text to file
    fseek(fp, 0, SEEK_END);
    length = ftell(fp);
    fseek(fp, (length - num), SEEK_SET);
    while ((ch = fgetc(fp)) != EOF){
        putchar(ch);
    }
    fclose(fp);
    return(0);
}