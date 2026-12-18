#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct student{
    char name[20];
    int telugu;
    int english;
    int hindi;
    int maths;
    int science;
    int social;
};
int main(int argc, char *argv[]){
    struct student s;
    int total;
    strcpy(s.name,argv[1]);
    s.telugu=atoi(argv[2]);
    s.english=atoi(argv[3]);
    s.hindi=atoi(argv[4]);
    s.maths=atoi(argv[5]);
    s.science=atoi(argv[6]);
    s.social=atoi(argv[7]);
    total=s.telugu+s.english+s.hindi+s.maths+s.science+s.social;
    printf("student details=\n");
    printf("name=%s\ntelugu=%d\nenglish=%d\nhindi=%d\nmaths=%d\nscience=%d\nsocial=%d\n",s.name,s.telugu,s.english,s.hindi,s.maths,s.science,s.social);
    printf("total marks=%d", total);
    return 0;
}