#include<stdio.h>
#include<string.h>
#include"header.h"

void main(int argc, char **argv) {
    if (argc!=2) {
        printf("USAGE: ./a.out file.c\n");
        return;
    }


    FILE *ip=fopen(argv[1], "r");
if(ip==0){
printf("FILE Not Present\n");
return;
}
char s[50],*p;
p=(strcpy(s,argv[1]));
p=(strrchr(s,'.'));
*p='\0';
p=(strcat(s,".i"));

    FILE *f1=fopen("t1", "w");
    remove_comments(ip,f1);
    fclose(f1);

    f1=fopen("t1", "r");
    FILE *f2=fopen("t2", "w");
    header_inc(f1,f2);
    fclose(f2);

    f2=fopen("t2", "r");
    FILE *f3=fopen(p, "w");
    macro(f2, f3);
    fclose(f2);
    fclose(f3);

remove("t1");
remove("t2");
}
