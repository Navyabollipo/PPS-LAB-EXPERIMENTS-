#include<stdio.h>
int main() {
    FILE *fp;
    char ch;
    int c=0,w=1,l=1;
    fp = fopen("test.txt", "w+");
    if (fp == NULL) {
        printf("cannot open this file");
        return -1;
    }
    fprintf(fp,"hai seenu\nhow are you?");// writing text to file
    rewind(fp);
    while ((ch=fgetc(fp)) != EOF){
        c++;
        if(ch==' '|| ch=='\t'|| ch=='\0'|| ch=='\n')
            w++;
        if(ch=='\n')
            l++;
    }
    printf("characters=%d\nwords=%d\nlines=%d",c,w,l);
    fclose(fp);
    return(0);
}